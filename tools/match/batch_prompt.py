#!/usr/bin/env python3
"""batch_prompt.py - what a sub-agent needs for one batch.

  python3 -I tools/match/batch_prompt.py <N>            function list of sample batch N (sample_batches.tsv), as before
  python3 -I tools/match/batch_prompt.py <batch> [REPO] the sub-agent prompt for any queue batch (big_101, near_010,
                                                        near2_003, far_012, small3_040 ...): rules section, function
                                                        list and, for queues with a 5th `hint` column (near2, far),
                                                        each function's hint from tools/match/classify.py
near2 = more near-misses (90-99.9%): NEAR RULES, like near. far = partials below 90%, biggest unmatched bytes first:
NEAR RULES' "never make a file worse" plus big-rewrite guidance (sisters, flags, then knobs for the last percent).
"""
import csv, sys, os
ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))

if len(sys.argv) > 1 and sys.argv[1].isdigit():          # old interface: sample batch N
    want = f'sample_{int(sys.argv[1]):03d}'
    print(', '.join(f"{r['address']} {r['name']}" for r in csv.DictReader(
        open(os.path.join(ROOT, 'matched/batches/sample_batches.tsv')), delimiter='\t') if r['batch'] == want))
    sys.exit(0)
if len(sys.argv) < 2:
    sys.exit(__doc__)

batch = sys.argv[1]
repo = sys.argv[2] if len(sys.argv) > 2 else ROOT
queue = batch.rsplit('_', 1)[0]
path = os.path.join(ROOT, 'matched/batches', f'{queue}.tsv')
if not os.path.exists(path):
    sys.exit(f'no queue file {path}')
rows = [r for r in csv.DictReader(open(path), delimiter='\t') if r['batch'] == batch]
if not rows:
    sys.exit(f'no batch {batch} in {path}')

if queue.startswith(('near', 'far')):
    rules = 'NEAR RULES (they apply to near2_* and far_* batches too: every function already has a file to beat)'
elif queue.startswith('sample'):
    rules = 'TIMED SAMPLE RULES'
elif queue.startswith(('small', 's3', 'nofile')):
    rules = 'BULK RULES'
else:
    rules = 'PILOT RULES'

print(f"""You are matching decompiled functions of a game the user owns, byte for byte, with the original compiler (VS2005).
Read {repo}/matched/INSTRUCTIONS.md first and follow it exactly: the {rules},
the lessons sections, NO INLINE ASSEMBLY, and STAY INSIDE THE REPO (never touch /tmp or anything outside {repo},
not even to read or redirect output; scratch files go in matched/scratch/, prefixed with your batch name).
Do not run git. Work in {repo}. Your batch name is {batch} (log file matched/log/{batch}.tsv).
Your functions: `grep '^{batch}	' matched/batches/{queue}.tsv` (the separator is a tab):""")
for r in rows:
    hint = r.get('hint') or ''
    print(f"  {r['address']}  {r['name']}  ({r['size']} bytes)" + (f'   hint: {hint}' if hint else ''))
if queue == 'far':
    print("""These are partials BELOW 90%: expect a real rewrite, not a tweak. Budget up to 60 compiles per function.
Order of attack:
1. Read the hint. SIZE? = the function is longer than the table says: run info.py, then `check.py --lines 60` and
   read the ORIGINAL column past the table end. ASM/BROKEN = the file itself must be fixed first.
2. Sisters: `python3 -I tools/match/similar.py <address> -k 8`; a MATCHED sister >= 75% is the best starting
   point: copy its structure/types into your scratch copy and adapt (diff the two originals with info.py).
3. Flags: if the hint says FLAGS (or `python3 -I tools/match/units.py` lists the address as a suspect), test the
   suggested // FLAGS line on a copy before anything else - wrong flags can never reach 100%.
4. Structure first (LENGTH / CALLS hints): calls, inlined helpers, loops, EH frame, stack size; then code shape top
   to bottom with check.py --lines 60 and sink.py variant sweeps.
5. Last percent (CODEGEN: same length and calls, registers/order differ): `python3 -I tools/match/knobs.py --files
   matched/scratch/<your copy>.cpp --budget-secs 600` (no --apply; best variant -> matched/scratch/knobs_<addr>_best.cpp).
Never make a file worse: the matched/ file changes only when check.py scores your variant higher.""")
elif any(r.get('hint') for r in rows):
    print('The hint (if any) says what classify.py saw: SISTER <addr> = diff against that matched file first; '
          'FLAGS = test that // FLAGS line; CODEGEN = register/order only: sink.py variant sweeps, or `knobs.py --files '
          'matched/scratch/<your copy>.cpp --budget-secs 600` (no --apply).')
print("""Example matches: matched/00410ae0_List_ClearNodes.cpp, matched/005066b0_Vector_InsertCount12Byte.cpp,
matched/0070fe40_sr_srApplication_vf23.cpp.
Final reply: only your log lines plus at most 8 short lines of compiler lessons.""")
