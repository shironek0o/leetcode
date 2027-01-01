import os
import re
import subprocess
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
START = "<!-- LEETCODE-STATS:START -->"
END = "<!-- LEETCODE-STATS:END -->"
FILENAME = re.compile(r"(\d+)\.([a-z0-9]+(?:-[a-z0-9]+)*)\.cpp", re.ASCII)


def latest_solutions():
    """Return the solutions committed on the newest day that has any."""
    log = subprocess.run(
        [
            "git",
            "log",
            "--diff-filter=AM",
            "--no-renames",
            "--format=date:%ad",
            "--date=short",
            "--name-only",
            "--",
            "*.cpp",
        ],
        cwd=ROOT,
        capture_output=True,
        check=True,
        text=True,
    ).stdout

    days = {}
    day = None
    for line in log.splitlines():
        if line.startswith("date:"):
            day = line.removeprefix("date:")
        elif (match := FILENAME.fullmatch(line)) and (ROOT / line).is_file():
            days.setdefault(day, {})[int(match.group(1))] = (match.group(2), line)

    return days[max(days)] if days else {}


def main():
    solved = set()
    for path in ROOT.iterdir():
        match = FILENAME.fullmatch(path.name)
        if match and path.is_file():
            solved.add(int(match.group(1)))

    lines = [f"**Solve Problem: {len(solved)}**"]
    latest = latest_solutions()
    if latest:
        lines += [
            "",
            "### Latest Submissions",
            "",
            "| # | Problem | Solution |",
            "| ---: | --- | --- |",
        ]
    for number, (slug, name) in sorted(latest.items()):
        title = slug.replace("-", " ").title()
        problem = f"[{title}](https://leetcode.com/problems/{slug}/)"
        lines.append(f"| {number} | {problem} | [Code](./{name}) |")
    summary = "\n".join(lines)

    readme = ROOT / "README.md"
    original = readme.read_text(encoding="utf-8")
    before, start, stats = original.partition(START)
    _, end, after = stats.partition(END)
    if not (start and end):
        raise SystemExit("README.md is missing the LeetCode stats markers.")

    updated = f"{before}{start}\n\n{summary}\n\n{end}{after}"
    if updated != original:
        readme.write_text(updated, encoding="utf-8")

    if summary_path := os.getenv("GITHUB_STEP_SUMMARY"):
        with Path(summary_path).open("a", encoding="utf-8") as output:
            output.write(f"## LeetCode Stats\n\n{summary}\n")


if __name__ == "__main__":
    main()
