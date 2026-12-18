import os
import re
from collections import defaultdict
from urllib.parse import quote

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
README = os.path.join(ROOT, "README.md")
START = "<!-- PROBLEMS:START -->"
END = "<!-- PROBLEMS:END -->"

HEADER_RE = re.compile(r"^#\s*\[(?P<tier>[^\]]+)\]\s*(?P<title>.+?)\s*-\s*(?P<id>\d+)\s*$")
LANG_RE = re.compile(r"언어:\s*([^,\n]+)")

TIER_ORDER = ["Ruby", "Diamond", "Platinum", "Gold", "Silver", "Bronze", "Unrated"]
ROMAN = {"I": 1, "II": 2, "III": 3, "IV": 4, "V": 5}
PLATFORMS = {"백준": "https://www.acmicpc.net/problem/"}


def tier_key(tier):
    parts = tier.split()
    group = parts[0]
    level = ROMAN.get(parts[1], 9) if len(parts) > 1 else 9
    idx = TIER_ORDER.index(group) if group in TIER_ORDER else len(TIER_ORDER)
    return (idx, level)


def collect():
    problems = []
    for dirpath, _, files in os.walk(ROOT):
        if ".git" in dirpath or "README.md" not in files or dirpath == ROOT:
            continue
        rel = os.path.relpath(dirpath, ROOT).replace(os.sep, "/")
        parts = rel.split("/")
        if len(parts) < 4 or parts[1] not in PLATFORMS:
            continue
        with open(os.path.join(dirpath, "README.md"), encoding="utf-8") as f:
            text = f.read()
        m = HEADER_RE.match(text.splitlines()[0].strip()) if text else None
        if not m:
            continue
        lang_m = LANG_RE.search(text)
        problems.append({
            "platform": parts[1],
            "tier": m["tier"].strip(),
            "title": m["title"].strip(),
            "id": int(m["id"]),
            "lang": lang_m.group(1).strip() if lang_m else parts[0],
            "path": quote(rel),
        })
    return problems


def render(problems):
    lines = []
    by_group = defaultdict(list)
    for p in problems:
        by_group[p["tier"].split()[0]].append(p)

    lines.append(f"총 **{len(problems)}** 문제\n")
    lines.append("| 티어 | 문제 수 |")
    lines.append("|:---:|:---:|")
    for g in TIER_ORDER:
        if g in by_group:
            lines.append(f"| {g} | {len(by_group[g])} |")
    lines.append("")

    for g in TIER_ORDER:
        if g not in by_group:
            continue
        items = sorted(by_group[g], key=lambda p: (tier_key(p["tier"]), p["id"]))
        lines.append(f"<details>\n<summary><b>{g}</b> ({len(items)})</summary>\n")
        lines.append("| 번호 | 문제 | 티어 | 언어 | 풀이 |")
        lines.append("|:---:|:---|:---:|:---:|:---:|")
        for p in items:
            url = PLATFORMS[p["platform"]] + str(p["id"])
            lines.append(
                f"| {p['id']} | [{p['title']}]({url}) | {p['tier']} | {p['lang']} | [코드]({p['path']}) |"
            )
        lines.append("\n</details>\n")
    return "\n".join(lines)


def main():
    body = render(collect())
    with open(README, encoding="utf-8") as f:
        content = f.read()
    if START in content and END in content:
        head, rest = content.split(START, 1)
        _, tail = rest.split(END, 1)
        new = f"{head}{START}\n{body}\n{END}{tail}"
    else:
        new = content.rstrip() + f"\n\n{START}\n{body}\n{END}\n"
    if new != content:
        with open(README, "w", encoding="utf-8") as f:
            f.write(new)


if __name__ == "__main__":
    main()
