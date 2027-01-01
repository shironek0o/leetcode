import os
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
START = "<!-- LEETCODE-STATS:START -->"
END = "<!-- LEETCODE-STATS:END -->"
FILENAME = re.compile(r"(\d+)\.([a-z0-9]+(?:-[a-z0-9]+)*)\.cpp", re.ASCII)


def main():
    solved = set()
    for path in ROOT.iterdir():
        match = FILENAME.fullmatch(path.name)
        if match and path.is_file():
            solved.add(int(match.group(1)))

    summary = f"**Solve Problem: {len(solved)}**"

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
