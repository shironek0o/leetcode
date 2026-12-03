import json
import os
import re
import subprocess
import sys
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
START = "<!-- LEETCODE-STATS:START -->"
END = "<!-- LEETCODE-STATS:END -->"
FILENAME = re.compile(r"(\d+)\.([a-z0-9]+(?:-[a-z0-9]+)*)\.cpp", re.ASCII)


def fetch_topics(number, slug):
    query = """query Topics($slug: String!) {
        question(titleSlug: $slug) { questionFrontendId topicTags { name } }
    }"""
    payload = json.dumps({"query": query, "variables": {"slug": slug}})
    try:
        result = subprocess.run(
            [
                "curl",
                "--fail",
                "--silent",
                "--show-error",
                "--max-time",
                "5",
                "--header",
                "Content-Type: application/json",
                "--data",
                payload,
                "https://leetcode.com/graphql/",
            ],
            capture_output=True,
            check=True,
            text=True,
        )
        question = json.loads(result.stdout)["data"]["question"]
        if question and question["questionFrontendId"] == str(number):
            return sorted({tag["name"] for tag in question["topicTags"]})
    except (
        OSError,
        subprocess.CalledProcessError,
        ValueError,
        KeyError,
        TypeError,
    ) as error:
        print(
            f"Could not fetch LeetCode topics for #{number}: {error}", file=sys.stderr
        )

    return []


def main():
    solutions = {}
    for path in sorted(ROOT.iterdir()):
        match = FILENAME.fullmatch(path.name)
        if match and path.is_file():
            number, slug = match.groups()
            solutions.setdefault(int(number), (slug, path.name))

    catalog_path = ROOT / "topics.json"
    topic_catalog = json.loads(catalog_path.read_text(encoding="utf-8"))
    original_topic_count = len(topic_catalog)
    problem_topics = {}
    for number, (slug, _) in sorted(solutions.items()):
        key = str(number)
        if key not in topic_catalog:
            tags = fetch_topics(number, slug)
            if tags:
                topic_catalog[key] = tags

        topics = topic_catalog.get(key, "Uncategorized")
        problem_topics[number] = [topics] if isinstance(topics, str) else topics

    topic_counts = Counter(
        topic for topics in problem_topics.values() for topic in topics
    )

    summary = [
        f"**Solve Problem: {len(solutions)}**",
        "",
        "### By topic",
        "",
        "| Topic | Problems |",
        "| --- | ---: |",
    ]
    for topic, count in sorted(
        topic_counts.items(), key=lambda item: (-item[1], item[0])
    ):
        summary.append(f"| {topic} | {count} |")

    rows = ["| # | Problem | Topics | Solution |", "| ---: | --- | --- | --- |"]
    for number, (slug, name) in sorted(solutions.items()):
        title = slug.replace("-", " ").title()
        problem = f"[{title}](https://leetcode.com/problems/{slug}/)"
        topics = ", ".join(problem_topics[number])
        rows.append(f"| {number} | {problem} | {topics} | [Code](./{name}) |")

    readme = ROOT / "README.md"
    original = readme.read_text(encoding="utf-8")
    before, start, stats = original.partition(START)
    _, end, after = stats.partition(END)
    if not (start and end):
        raise SystemExit("README.md is missing the LeetCode stats markers.")

    if len(topic_catalog) != original_topic_count:
        catalog_path.write_text(
            json.dumps(topic_catalog, indent=4) + "\n", encoding="utf-8"
        )

    block = "\n".join([*summary, "", "### Solutions", "", *rows])
    updated = f"{before}{start}\n\n{block}\n\n{end}{after}"
    if updated != original:
        readme.write_text(updated, encoding="utf-8")

    if summary_path := os.getenv("GITHUB_STEP_SUMMARY"):
        with Path(summary_path).open("a", encoding="utf-8") as output:
            output.write("## LeetCode Stats\n\n" + "\n".join(summary) + "\n")


if __name__ == "__main__":
    main()
