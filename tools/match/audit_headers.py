"""audit_headers.py - list matched files whose // STATUS header disagrees with matched/status.tsv (no compiling).

  python3 -I tools/match/audit_headers.py            print mismatches (header MATCH but score < 100, or the reverse)
  python3 -I tools/match/audit_headers.py --files    print only the file paths (feed to a rescore)

status.tsv is cached by file hash, so a row can be stale (e.g. name '?' score 0 from a failed run, or a score from an
older check.py). To rescore: drop those rows from matched/status.tsv, then
  python3 -I tools/match/audit_headers.py --files | xargs python3 -I tools/match/progress.py --files
and fix headers only after check.py confirms.
"""
import csv, os, re, sys
ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
os.chdir(ROOT)
pat = re.compile(r'//\s*STATUS:\s*(MATCH|([0-9.]+)%?)')
for r in csv.DictReader(open('matched/status.tsv'), delimiter='\t'):
    f = r['file']
    try:
        h = open(f, encoding='utf-8', errors='replace').readline()
    except FileNotFoundError:
        continue
    m = pat.match(h)
    if not m:
        continue
    s = float(r['score'] or 0)
    if (m.group(1) == 'MATCH' and s < 100) or (m.group(2) and s >= 100):
        print(f if '--files' in sys.argv else f'{f}\theader={m.group(1)}\tstatus={s}\tname={r["name"]}')
