#!/usr/bin/env python3
"""batch_prompt.py - what a sub-agent needs for one batch.

  python3 -I tools/match/batch_prompt.py <N>            function list of sample batch N (sample_batches.tsv), as before
  python3 -I tools/match/batch_prompt.py <batch> [REPO] the sub-agent prompt for any queue batch (big_101, near_010,
                                                        near2_003, far_012, small3_040 ...): rules section, function
                                                        list and, for queues with a 5th `hint` column (near2, far),
                                                        each function's hint from tools/match/classify.py
near2 = more near-misses (90-99.9%): NEAR RULES, like near. far = partials below 90%, biggest unmatched bytes first:
NEAR RULES' "never make a file worse" plus big-rewrite guidance (sisters, flags, then knobs for the last percent).
unlisted = functions that were in no row of the old function table (added from Shadowrun_exe_functions.new.tsv):
BULK RULES like nofile (no file exists yet, start from scratch); hint = Havok / Wwise / StaticInit and/or the best
MATCHED sister from similar.py (>= 60%). StaticInit rows get a note on dynamic initializers (??__E).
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
elif queue.startswith(('small', 's3', 'nofile', 'unlisted', 'wwise')):
    rules = 'BULK RULES'
else:
    rules = 'PILOT RULES'

if queue == 'unlisted':                    # these rows exist only in the new table until the maintainer swaps it in
    live = {r['address'].lower() for r in csv.DictReader(
        open(os.path.join(ROOT, 'src/Shadowrun_exe_functions.tsv')), delimiter='\t')}
    missing = [r['address'] for r in rows if r['address'].lower() not in live]
    if missing:
        print(f'NOT READY: {len(missing)} of these addresses are not in src/Shadowrun_exe_functions.tsv yet (the '
              f'maintainer still has to swap in Shadowrun_exe_functions.new.tsv); info.py/check.py cannot see them.')
print(f"""You are matching decompiled functions of a game the user owns, byte for byte, with the original compiler (VS2005).
Read {repo}/matched/INSTRUCTIONS.md first and follow it exactly: the {rules},
the lessons sections, NO INLINE ASSEMBLY, and STAY INSIDE THE REPO (never touch /tmp or anything outside {repo},
not even to read or redirect output; scratch files go in matched/scratch/, prefixed with your batch name).
Do not run git. Work in {repo}. Your batch name is {batch} (log file matched/log/{batch}.tsv).
Your functions: `grep '^{batch}	' matched/batches/{queue}.tsv` (the separator is a tab):""")
for r in rows:
    hint = r.get('hint') or ''
    print(f"  {r['address']}  {r['name']}  ({r['size']} bytes)" + (f'   hint: {hint}' if hint else ''))
if queue == 'unlisted':
    print("""These functions were in NO row of the old function table (Ghidra never found them: most have no caller, the
linker kept them anyway). No file exists yet: start each one from scratch like the nofile queue - info.py <address>,
write matched/<address>_<name>.cpp, check.py. Tiny ones (a bare `ret`, `ret N`, `mov eax,ecx; ret`) take one compile.
Hint `SISTER <addr> N% <file>` = a MATCHED function with similar code: open that file and adapt it first.
Hint `Havok` / `Wwise` = library code (statically linked Havok / Wwise): decompile it like game code all the same.
Wwise was built with VS .NET 2003: start the file with `// COMPILER: 1310` and `// FLAGS: /O2 /Gy` (see INSTRUCTIONS.md).
Havok: ref/halo3-havok/ has the same Havok 4.5 code from the Halo 3 decompilation (read its README; learn the structure, do not paste).""")
    if any('StaticInit' in (r.get('hint') or '') for r in rows):
        print("""Hint `StaticInit` = from the static-initializer area after the EH funclets (0x00e6cd80+): mostly compiler-generated
DYNAMIC INITIALIZERS of global objects (??__E<name>@@YAXXZ, called by the CRT before main; one that ends in
`push offset <dtor>; call _atexit` also registers the global's destructor ??__F). Some have no caller at all (e.g. the
85-byte bit-field setters): treat those as ordinary static functions of that .cpp.
You do not write the function itself: write the GLOBAL's definition with its constructor / initializer, e.g.
`Foo g_foo(1, 2);` or `static T x = f();` or `static const float k = sqrtf(2.0f);`, and claim the generated function:
`// FUNCTION: <address>` right before the definition (check.py scores every symbol of the .obj and keeps the best, so
the ??__E symbol is found by itself). `StaticInit; Havok` = it constructs a Havok global (e.g. an hkClass reflection
object via the hkClass constructor). Several identical initializers in a row = the same header global included by many
.cpp files: one file per address, same source.""")
elif queue == 'wwise':
    print("""WWISE queue: Audiokinetic Wwise sound engine code (0x0098b270-0x00a12820), built with VS .NET 2003, NOT VS2005.
Every file starts with `// COMPILER: 1310` and `// FLAGS: /O2 /Gy` (no /EHsc, no /GS, no SSE2); in 0x009e0000-0x00a12820
(DSP/mixer) also try `// FLAGS: /O2 /Gy /arch:SSE`. Needs SR_VCVARS_1310 (the 2003 compiler); without it, release the batch.
2003 habits: `inc`/`dec` for +-1, `call dword ptr [reg+N]` vcalls, no EH frames, no /GS cookie. Core 0x0098b270-0x009c7fff
is pure x87 float code. Hint `NOFILE` = start from scratch; `PARTIAL N% <file>` = beat that file (keep its good parts);
`SISTER` = a similar matched function to adapt. Matched Wwise examples: matched/009a7110_Wwise_FUN_009a7110.cpp.""")
elif queue == 'far':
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
Document each function: once you know what it does in the game, add one line below the STATUS / FLAGS lines, MATCH or not:
`// DOES: [HUD] Draws fading direction markers for the last four hits.` (area, then its purpose in plain words, not how the
code works; format in INSTRUCTIONS.md, "Say what the function does"). Never guess: leave it out when the code, strings,
callers or class do not show it, and skip tiny helpers, compiler-made copies and library code.
Final reply: only your log lines plus at most 8 short lines of compiler lessons.""")
