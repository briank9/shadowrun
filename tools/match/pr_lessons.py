"""pr_lessons.py: collect the "Compiler lessons" sections of merged pull requests in matched/PR_LESSONS.md.

    python3 -I tools/match/pr_lessons.py            add merged PRs that are not in the file yet (needs the gh CLI)
    python3 -I tools/match/pr_lessons.py --limit N  look back over the last N merged PRs (default 200)
"""
import json, os, re, subprocess, sys

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
OUT = os.path.join(ROOT, 'matched', 'PR_LESSONS.md')
HEAD = '''# Lessons from pull requests

Compiler lessons copied from the descriptions of merged pull requests, newest first (made by tools/match/pr_lessons.py).
They are the words of each PR's author. Search this file for the address of your function, for addresses near it,
and for the instruction pattern you are stuck on. The rules in INSTRUCTIONS.md come first if the two disagree.
'''

def lessons(body):
    body = body.replace('\r', '')
    m = re.search(r'^(#+) .*(?:lesson|learn).*$', body, re.I | re.M)
    if not m:
        # no heading: a bold or plain line of its own, like "**Lessons**" or "Compiler lessons (RTM, x87):"
        m = re.search(r'^(?=(?:\*\*)?[A-Z])[^\n.]{0,40}\b(?:lessons?|learn(?:ed|t))\b[^\n.]{0,80}?(?::\*\*|\*\*:?|:)[ \t]*$', body, re.I | re.M)
        if not m:
            return ''
        rest = re.split(r'^#+ |^\*\*(?:Checked|Checks|Test plan)', body[m.end():].split('\U0001F916')[0], maxsplit=1, flags=re.M)[0]
        return rest.strip()
    rest = body[m.end():].split('\U0001F916')[0]
    # stop at the next heading of the same or a higher level, ignoring code blocks
    out, code = [], False
    for line in rest.split('\n'):
        if line.lstrip().startswith('```'):
            code = not code
        h = re.match(r'(#+) ', line)
        if h and not code and len(h.group(1)) <= len(m.group(1)):
            break
        out.append(line)
    return '\n'.join(out).strip()

def main():
    limit = sys.argv[sys.argv.index('--limit') + 1] if '--limit' in sys.argv else '200'
    r = subprocess.run(['gh', 'pr', 'list', '--state', 'merged', '--limit', limit, '--json', 'number,title,body'],
                       capture_output=True, text=True, encoding='utf-8')
    if r.returncode:
        sys.exit(r.stderr)
    old = {}
    if os.path.exists(OUT):
        text = open(OUT, encoding='utf-8').read()
        for part in re.split(r'^(?=## PR \d+: )', text, flags=re.M)[1:]:
            old[int(re.match(r'## PR (\d+)', part).group(1))] = part.rstrip() + '\n'
    added = 0
    for p in json.loads(r.stdout):
        t = lessons(p['body'])
        if t and p['number'] not in old:
            old[p['number']] = f"## PR {p['number']}: {p['title']}\n\n{t}\n"
            added += 1
    with open(OUT, 'w', encoding='utf-8', newline='\n') as f:
        f.write(HEAD + '\n' + '\n'.join(old[n] for n in sorted(old, reverse=True)))
    print(f'{added} added, {len(old)} pull requests in PR_LESSONS.md')

if __name__ == '__main__':
    main()
