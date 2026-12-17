#!/usr/bin/env python3
"""commit_batches.py - MAINTAINER ONLY: commit_batch.sh for many batches at once (straight to main).

  python3 -I tools/match/commit_batches.py <batch>... [--from list.txt]

Same rules as commit_batch.sh, per batch: every logged address needs a file (or a logged skip: score 0 or a note
saying "skipped"), and every file whose header says STATUS: MATCH must really match. The difference: all files of all
batches are checked in ONE check_many.py pass (check.py's own scoring, ~30 files per compile), and the batches that
pass go into one commit, then one progress.py run and one push. Batches that fail are listed and left uncommitted.
"""
import csv, glob, os, subprocess, sys
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
ROOT = os.path.dirname(os.path.dirname(HERE))
import check_many  # noqa: E402

def git(*a, check=False):
    return subprocess.run(['git', '-C', ROOT] + list(a), capture_output=True, text=True, check=check)

def sync():
    # claims.tsv is only ever changed by claim.py, which commits and pushes it itself: a local diff is stale noise
    # that makes the autostash pop conflict, so drop it
    git('checkout', 'HEAD', '--', 'matched/claims.tsv')
    git('fetch', '-q', 'origin', 'main')
    git('rebase', '-q', '--autostash', 'origin/main')
    # a rebase can stop once per replayed commit; resolve generated files (ours is regenerated anyway) one path at
    # a time - `checkout --theirs` on a path with no conflict fails and would leave the rebase stuck
    GEN = ('docs/', 'README.md', 'matched/status.tsv', 'matched/claims.tsv')
    for _ in range(20):
        if not os.path.isdir(os.path.join(ROOT, '.git', 'rebase-merge')):
            break
        for f in git('diff', '--name-only', '--diff-filter=U').stdout.split():
            if not f.startswith(GEN):
                sys.exit(f'rebase conflict in {f}: resolve by hand')
            git('checkout', '--theirs', '--', f)
            git('add', '--', f)
        subprocess.run(['git', '-C', ROOT, 'rebase', '--continue'], env=dict(os.environ, GIT_EDITOR='true'),
                       capture_output=True)
    else:
        sys.exit('rebase did not finish: resolve by hand')
    if git('symbolic-ref', '-q', 'HEAD').returncode != 0:
        sys.exit('HEAD is detached after the rebase: resolve by hand')
    return git('push', '-q', 'origin', 'main').returncode == 0

def main():
    args = sys.argv[1:]
    if '--from' in args:
        i = args.index('--from'); args = args[:i] + open(args[i + 1]).read().split() + args[i + 2:]
    batches = list(dict.fromkeys(args))
    os.chdir(ROOT)
    for p in glob.glob('matched/*.cpp'):
        if not os.access(p, os.W_OK): os.chmod(p, 0o644)
    plan, need = {}, set()
    for b in batches:
        log = f'matched/log/{b}.tsv'
        if not os.path.exists(log):
            print(f'{b}: no log'); continue
        files, problems = [], []
        for row in csv.reader(open(log), delimiter='\t'):
            if not row or len(row[0]) != 8: continue
            a = row[0].lower()
            f = sorted(glob.glob(f'matched/{a}_*.cpp'))
            if not f:
                score = float(row[1]) if len(row) > 1 and row[1].replace('.', '', 1).isdigit() else -1
                if score == 0 or 'skipped' in '\t'.join(row).lower():
                    continue
                problems.append(f'MISSING file for {a}'); continue
            files.append(f[0])
        plan[b] = (log, files, problems); need.update(files)
    res = check_many.run(sorted(need))
    ok = []
    for b, (log, files, problems) in plan.items():
        for f in files:
            hdr = open(f, errors='replace').readline()
            matched = all(r[3] == 100.0 for r in res.get(f, [])) and res.get(f)
            if 'STATUS: MATCH' in hdr and not matched:
                problems.append(f'header says MATCH but check.py disagrees: {f}')
        if problems:
            print(f'{b}: NOT COMMITTED - ' + '; '.join(problems[:3]))
        else:
            ok.append(b)
    if not ok:
        print('nothing to commit'); return
    sync()
    files = sorted({f for b in ok for f in plan[b][1]})
    logs = [plan[b][0] for b in ok]
    for i in range(0, len(files), 200): git('add', '--', *files[i:i + 200])
    git('add', '--', *logs)
    msg = (f'{len(ok)} batches: ' + ' '.join(ok) + '\n\nEvery MATCH file checked with check.py scoring (check_many.py).'
           '\n\nCo-Authored-By: Claude Opus 5.5 <noreply@anthropic.com>')
    if git('diff', '--name-only', '--diff-filter=U').stdout.strip():
        sys.exit('unmerged files in the index (a stash pop conflicted?): resolve them first; nothing committed')
    r = git('commit', '-q', '-m', msg)
    if r.returncode:
        sys.exit('git commit failed: ' + (r.stderr or r.stdout)[-400:])
    lst = os.path.join(ROOT, 'matched/scratch/_commit_batches_files.txt')
    open(lst, 'w').write('\n'.join(files) + '\n')
    out = subprocess.run([sys.executable, '-I', 'tools/match/progress.py', '--files-from', lst], capture_output=True, text=True).stdout
    print(''.join(l + '\n' for l in out.splitlines() if l.startswith('matched ')), end='')
    git('add', 'README.md', 'docs', 'matched/status.tsv')
    if git('diff', '--cached', '--quiet').returncode:
        git('commit', '-q', '-m', 'progress after ' + ', '.join(ok[:6]) + (' ...' if len(ok) > 6 else '') +
            '\n\nCo-Authored-By: Claude Opus 5.5 <noreply@anthropic.com>')
    for _ in range(4):
        if sync(): break
    else:
        sys.exit('push failed 4 times: committed locally only')
    print(f'committed and pushed {len(ok)}: ' + ' '.join(ok))
    print(git('status', '-sb').stdout.splitlines()[0])

if __name__ == '__main__':
    main()
