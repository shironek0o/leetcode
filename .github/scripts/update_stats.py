import json
import os
import re
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
START = "<!-- LEETCODE-STATS:START -->"
END = "<!-- LEETCODE-STATS:END -->"
FILENAME = re.compile(r"(\d+)\.([a-z0-9]+(?:-[a-z0-9]+)*)\.[a-z]+", re.ASCII)
LANGUAGES = {".cpp": "C++", ".py": "Python", ".java": "Java"}


def main():
    solutions = {}
    languages = Counter()

    for path in sorted(ROOT.iterdir()):
        match = FILENAME.fullmatch(path.name)
        language = LANGUAGES.get(path.suffix)
        if not (match and language and path.is_file()):
            continue

        number, slug = match.groups()
        solutions.setdefault(int(number), []).append((slug, language, path.name))
        languages[language] += 1

    topic_catalog = json.loads((ROOT / "topics.json").read_text(encoding="utf-8"))
    problem_topics = {
        number: topic_catalog.get(str(number), "Uncategorized") for number in solutions
    }
    topic_counts = Counter(problem_topics.values())

    summary = [
        f"**{len(solutions)} problems** · **{languages.total()} solution files**",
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
    summary.extend(
        [
            "",
            "### By language",
            "",
            "| Language | Solution files |",
            "| --- | ---: |",
        ]
    )
    summary.extend(
        f"| {language} | {count} |" for language, count in sorted(languages.items())
    )

    rows = ["| # | Problem | Topic | Solutions |", "| ---: | --- | --- | --- |"]
    for number, entries in sorted(solutions.items()):
        slug = entries[0][0]
        title = slug.replace("-", " ").title()
        problem = f"[{title}](https://leetcode.com/problems/{slug}/)"
        links = ", ".join(f"[{language}](./{name})" for _, language, name in entries)
        rows.append(f"| {number} | {problem} | {problem_topics[number]} | {links} |")

    readme = ROOT / "README.md"
    original = readme.read_text(encoding="utf-8")
    before, start, stats = original.partition(START)
    _, end, after = stats.partition(END)
    if not (start and end):
        raise SystemExit("README.md is missing the LeetCode stats markers.")

    block = "\n".join([*summary, "", "### Solutions", "", *rows])
    updated = f"{before}{start}\n\n{block}\n\n{end}{after}"
    if updated != original:
        readme.write_text(updated, encoding="utf-8")

    if summary_path := os.getenv("GITHUB_STEP_SUMMARY"):
        with Path(summary_path).open("a", encoding="utf-8") as output:
            output.write("## LeetCode Stats\n\n" + "\n".join(summary) + "\n")


if __name__ == "__main__":
    main()
