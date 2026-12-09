#!/usr/bin/env python3
"""whoboard.py - the "Who is working on what" section of docs/PROGRESS.md.

Used by dashboard.py (full page rebuild) and by claim.py (every claim/renew/release commit also rewrites this
section, so it is never older than the claims themselves). Only COMMITTED logs count as finished: a batch is
"finished" once matched/log/<batch>.tsv is on main, otherwise it is "working on now" while its claim is active.
"""
import csv, datetime as dt, glob, os

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(os.path.dirname(HERE))
HEAD = '## Who is working on what'
EXPIRE_H = 48

def section(claim_rows, finished, now=None):
    """claim_rows: dicts with batch/who/renewed; finished: set of batch names whose log is committed on main"""
    now = now or dt.datetime.now(dt.timezone.utc)
    lim = now - dt.timedelta(hours=EXPIRE_H)
    who = {}
    for r in claim_rows:
        t = dt.datetime.strptime(r['renewed'], '%Y-%m-%dT%H:%M:%SZ').replace(tzinfo=dt.timezone.utc)
        if t >= lim:
            who.setdefault(r['who'], []).append(r['batch'])
    out = [HEAD, '']
    if not who:
        out.append('Nobody has active claims. Start with `python3 -I tools/match/claim.py next big 3` '
                   '(see CONTRIBUTING.md).')
        return out
    out.append(f'_As of {now.strftime("%Y-%m-%d %H:%M")} UTC (updated with every claim, renew and batch commit; '
               f'a claim expires {EXPIRE_H} h after its last renew)._')
    out.append('')
    out += ['| who | working on now | batches finished |', '|---|---|---:|']
    for w, bs in sorted(who.items(), key=lambda kv: -len(kv[1])):
        open_ = sorted(b for b in bs if b not in finished)
        txt = f'{len(open_)}: {", ".join(open_[:12])}{" ..." if len(open_) > 12 else ""}' if open_ else '-'
        out.append(f'| {w} | {txt} | {len(bs) - len(open_):,} |')
    return out

def splice(md, lines):
    """replace the section in a PROGRESS.md text (up to the next '## ' heading); None if the page has no section"""
    i = md.find(HEAD)
    if i < 0:
        return None
    j = md.find('\n## ', i + len(HEAD))
    rest = md[j:] if j >= 0 else '\n'
    return md[:i] + '\n'.join(lines) + '\n' + rest
