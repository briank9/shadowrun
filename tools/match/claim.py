#!/usr/bin/env python3
"""claim.py - reserve work BEFORE starting it, so two people (or their agents) never do the same batch.

The lock is git itself: a claim is a one-line commit to matched/claims.tsv that must be PUSHED to GitHub before the
claim counts. GitHub accepts only one push on top of a given commit, so if two people claim at the same moment, one
push is rejected; that claimer re-reads the claims and takes the next free range. You never start work you do not own.

  python3 -I tools/match/claim.py next <queue> [N]     claim the next N free batches of a queue (big, small3, mid...)
  python3 -I tools/match/claim.py take <batch>...      claim specific batches by name (e.g. take near_010)
  python3 -I tools/match/claim.py check <batch|addr>   exit 0 = yours or free, 1 = someone else has it / already done
  python3 -I tools/match/claim.py mine [--all]         your active claims still to work on (--all: also finished ones)
  python3 -I tools/match/claim.py renew                refresh your claims (do this at least daily while working)
  python3 -I tools/match/claim.py release <batch>...   give batches back ('all', or 'done' = your finished ones)
  python3 -I tools/match/claim.py list                 everybody's active claims

A claim expires EXPIRE_H hours after its last renew; a batch counts as done once its log file
matched/log/<batch>.tsv is on GitHub. Your name = `git config user.name` (or --who NAME). Needs a clean push access
to the repo; this tool commits only matched/claims.tsv and the "Who is working on what" section of docs/PROGRESS.md.
"""
import csv, datetime as dt, io, os, subprocess, sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(os.path.dirname(HERE))
CLAIMS = 'matched/claims.tsv'
FIELDS = ['queue', 'batch', 'who', 'claimed', 'renewed']
EXPIRE_H = 48
BRANCH = 'main'

def git(*a, check=True):
    r = subprocess.run(['git', '-C', ROOT, *a], capture_output=True, text=True)
    if check and r.returncode:
        sys.exit(f'git {" ".join(a)} failed:\n{r.stdout}{r.stderr}')
    return r

def now():
    return dt.datetime.now(dt.timezone.utc).replace(microsecond=0)

def iso(t):
    return t.strftime('%Y-%m-%dT%H:%M:%SZ')

def parse_t(s):
    return dt.datetime.strptime(s, '%Y-%m-%dT%H:%M:%SZ').replace(tzinfo=dt.timezone.utc)

def remote_text(path):
    r = git('show', f'origin/{BRANCH}:{path}', check=False)
    return r.stdout if r.returncode == 0 else None

def remote_files(prefix):
    r = git('ls-tree', '-r', '--name-only', f'origin/{BRANCH}', prefix, check=False)
    return set(r.stdout.split()) if r.returncode == 0 else set()

def fetch():
    git('fetch', '-q', 'origin', BRANCH)

def load_claims(text):
    if not text:
        return []
    return list(csv.DictReader(io.StringIO(text), delimiter='\t'))

def active(rows):
    lim = now() - dt.timedelta(hours=EXPIRE_H)
    return [r for r in rows if parse_t(r['renewed']) >= lim]

def done_batches():
    return {os.path.basename(p)[:-4] for p in remote_files('matched/log/') if p.endswith('.tsv')}

def solved_batches(queue):
    """batches of a queue whose functions are all at 100% already (matched through another batch): nothing left to do"""
    ok = {r['address'] for path in ('matched/status.tsv', 'docs/havok_timer_matches.tsv')
          for r in csv.DictReader(io.StringIO(remote_text(path) or ''), delimiter='\t') if float(r['score']) == 100.0}
    left = {}
    for r in csv.DictReader(open(os.path.join(ROOT, 'matched/batches', f'{queue}.tsv')), delimiter='\t'):
        left[r['batch']] = left.get(r['batch'], False) or r['address'] not in ok
    return {b for b, open_ in left.items() if not open_}

_QCACHE = {}

def queue_batches(queue):
    """batch names of a queue in file order (read once per run: the unlisted queue has thousands of batches)"""
    if queue in _QCACHE:
        return _QCACHE[queue]
    path = os.path.join(ROOT, 'matched/batches', f'{queue}.tsv')
    if not os.path.exists(path):
        sys.exit(f'no queue {path}')
    seen = {}
    for r in csv.DictReader(open(path), delimiter='\t'):
        seen.setdefault(r['batch'], None)
    _QCACHE[queue] = list(seen)
    return _QCACHE[queue]

def me(argv):
    if '--who' in argv:
        return argv[argv.index('--who') + 1]
    n = git('config', 'user.name', check=False).stdout.strip()
    if not n:
        sys.exit('set your name: git config user.name "<name>" (or --who NAME)')
    return n

PAGE = 'docs/PROGRESS.md'

def board_page(rows):
    """origin's docs/PROGRESS.md with its claims section rebuilt from `rows`; None if it cannot be built"""
    try:
        sys.path.insert(0, HERE)
        import whoboard
        md = remote_text(PAGE)
        return whoboard.splice(md, whoboard.section(rows, done_batches())) if md else None
    except Exception:                           # the page must never block a claim
        return None

def write_and_push(rows, msg):
    """write claims on top of origin/main and push; True = pushed (we own it), False = someone pushed first"""
    # work on a temporary index/commit built straight from origin/main, so the user's working tree and branch are
    # never touched (no stash, no rebase of their own work)
    buf = io.StringIO()
    w = csv.DictWriter(buf, FIELDS, delimiter='\t', lineterminator='\n')
    w.writeheader(); w.writerows(rows)
    blob = subprocess.run(['git', '-C', ROOT, 'hash-object', '-w', '--stdin'], input=buf.getvalue(),
                          capture_output=True, text=True, check=True).stdout.strip()
    env = dict(os.environ, GIT_INDEX_FILE=os.path.join(ROOT, '.git', f'claim-index-{os.getpid()}'))
    run = lambda *a: subprocess.run(['git', '-C', ROOT, *a], capture_output=True, text=True, env=env, check=True)
    run('read-tree', f'origin/{BRANCH}')
    run('update-index', '--add', '--cacheinfo', f'100644,{blob},{CLAIMS}')
    page = board_page(rows)                     # keep the "Who is working on what" section in step with the claims
    if page is not None:
        pblob = subprocess.run(['git', '-C', ROOT, 'hash-object', '-w', '--stdin'], input=page,
                               capture_output=True, text=True, check=True).stdout.strip()
        run('update-index', '--add', '--cacheinfo', f'100644,{pblob},{PAGE}')
    tree = run('write-tree').stdout.strip()
    commit = run('commit-tree', tree, '-p', f'origin/{BRANCH}', '-m', msg).stdout.strip()
    r = git('push', '-q', 'origin', f'{commit}:refs/heads/{BRANCH}', check=False)
    try: os.remove(env['GIT_INDEX_FILE'])
    except OSError: pass
    if r.returncode == 0:
        # keep the local copy of claims.tsv in step so `mine`/agents see it without pulling
        open(os.path.join(ROOT, CLAIMS), 'w').write(buf.getvalue())
        return True
    if 'rejected' in r.stderr or 'non-fast-forward' in r.stderr or 'fetch first' in r.stderr:
        return False
    sys.exit(f'push failed:\n{r.stderr}')

def cmd_next(argv):
    queue = argv[0]
    n = int(argv[1]) if len(argv) > 1 and argv[1].isdigit() else 1
    who = me(argv)
    for attempt in range(10):
        fetch()
        rows = load_claims(remote_text(CLAIMS))
        taken = {r['batch'] for r in active(rows)}
        done = done_batches() | solved_batches(queue)
        free = [b for b in queue_batches(queue) if b not in taken and b not in done]
        if not free:
            sys.exit(f'nothing free in {queue}')
        pick = free[:n]
        t = iso(now())
        rows = active(rows) + [{'queue': queue, 'batch': b, 'who': who, 'claimed': t, 'renewed': t} for b in pick]
        if write_and_push(rows, f'claim: {who} takes {", ".join(pick)}'):
            print('CLAIMED', ' '.join(pick))
            return 0
        print(f'someone claimed at the same moment, retrying ({attempt + 1})', file=sys.stderr)
    sys.exit('could not claim after 10 tries')

def cmd_take(argv):
    """claim specific batches by name (e.g. take near_010); refuses any that are done or claimed by someone else"""
    who = me(argv)
    want = [a for a in argv if not a.startswith('--') and a != who]
    if not want:
        sys.exit('usage: claim.py take <batch>...')
    for attempt in range(10):
        fetch()
        rows = active(load_claims(remote_text(CLAIMS)))
        done = done_batches()
        owner = {r['batch']: r['who'] for r in rows}
        for b in want:
            q = b.rsplit('_', 1)[0]
            if b not in set(queue_batches(q)):
                sys.exit(f'no batch {b} in queue {q}')
            if b in done:
                sys.exit(f'DONE {b}: its log is already on GitHub')
            if owner.get(b, who) != who:
                sys.exit(f'TAKEN {b}: claimed by {owner[b]}')
        pick = [b for b in want if b not in owner]
        if not pick:
            print('ALREADY YOURS', ' '.join(want)); return 0
        t = iso(now())
        rows += [{'queue': b.rsplit('_', 1)[0], 'batch': b, 'who': who, 'claimed': t, 'renewed': t} for b in pick]
        if write_and_push(rows, f'claim: {who} takes {", ".join(pick)}'):
            print('CLAIMED', ' '.join(pick))
            return 0
        print(f'someone claimed at the same moment, retrying ({attempt + 1})', file=sys.stderr)
    sys.exit('could not claim after 10 tries')

def batch_of(addr):
    addr = addr.lower()
    for f in os.listdir(os.path.join(ROOT, 'matched/batches')):
        if not f.endswith('.tsv'): continue
        for r in csv.DictReader(open(os.path.join(ROOT, 'matched/batches', f)), delimiter='\t'):
            if r.get('address', '').lower() == addr:
                return r['batch']
    return None

def cmd_check(argv):
    """exit 0 = go ahead, 1 = do not (someone else's claim, or already done on GitHub)"""
    x, who = argv[0], me(argv)
    fetch()
    if len(x) == 8 and all(c in '0123456789abcdefABCDEF' for c in x):
        if any(os.path.basename(p).lower().startswith(x.lower() + '_') for p in remote_files('matched/')):
            print(f'DONE {x}: a file for it is already on GitHub'); return 1
        b = batch_of(x)
    else:
        b = x
        if b in done_batches():
            print(f'DONE {b}: its log is already on GitHub'); return 1
    for r in active(load_claims(remote_text(CLAIMS))):
        if r['batch'] == b and r['who'] != who:
            print(f'TAKEN {x}: batch {b} is claimed by {r["who"]} since {r["claimed"]}'); return 1
    print(f'OK {x}' + (f' (batch {b})' if b and b != x else '')); return 0

def cmd_mine(argv):
    who = me(argv); fetch()
    done = set() if '--all' in argv else done_batches()
    for r in active(load_claims(remote_text(CLAIMS))):
        if r['who'] == who and r['batch'] not in done:
            print(r['batch'])
    return 0

def cmd_list(argv):
    fetch()
    for r in active(load_claims(remote_text(CLAIMS))):
        print(f'{r["batch"]:<14} {r["who"]:<20} claimed {r["claimed"]}  renewed {r["renewed"]}')
    return 0

def update_mine(argv, fn, msg):
    who = me(argv)
    for attempt in range(10):
        fetch()
        rows = active(load_claims(remote_text(CLAIMS)))
        new = fn(rows, who)
        if new is None:
            return 0
        if write_and_push(new, msg.format(who=who)):
            return 0
    sys.exit('could not update claims after 10 tries')

def cmd_renew(argv):
    t = iso(now())
    def fn(rows, who):
        for r in rows:
            if r['who'] == who: r['renewed'] = t
        return rows
    return update_mine(argv, fn, 'claim: {who} renews')

def cmd_release(argv):
    names = [a for a in argv if not a.startswith('--') and a != me(argv)]
    def fn(rows, who):
        done = done_batches() if 'done' in names else set()
        keep = [r for r in rows if not (r['who'] == who and ('all' in names or r['batch'] in names
                                                             or r['batch'] in done))]
        return keep if len(keep) != len(rows) else None
    return update_mine(argv, fn, 'claim: {who} releases ' + ' '.join(names))

def main():
    a = sys.argv[1:]
    if not a or a[0] in ('-h', '--help'):
        print(__doc__); return 2
    cmds = {'next': cmd_next, 'take': cmd_take, 'check': cmd_check, 'mine': cmd_mine, 'list': cmd_list, 'renew': cmd_renew,
            'release': cmd_release}
    if a[0] not in cmds:
        print(__doc__); return 2
    return cmds[a[0]](a[1:])

if __name__ == '__main__':
    sys.exit(main())
