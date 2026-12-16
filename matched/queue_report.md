# Work queues near2 / far (2026-12-16)

Built by `python3 -I tools/match/classify.py --make-queues` (classification -> matched/scratch/queue_classes.tsv;
1148 free partials compiled once each, <= 30 files per cl call, cache matched/scratch/queue_cls_cache.tsv;
later runs with `--no-compile` reuse it).

Scope: 1807 in-scope partials (best file < 100%; no Havok/Wwise/AK/hk names, no Havok address ranges, no linker
thunks, no non-first dup copies). 659 are busy and left out of the new queues: 15 in active near claims, 126 in
open near batches, 502 in open small batches, 16 in open sample batches. Claims on batches whose log is in count
as finished.

## Queues

| queue | batches | functions | unmatched bytes | layout |
|---|---:|---:|---:|---|
| near2 | 1 | 3 | 41 | 90-99.9% not in near.tsv, 3 per batch, score desc |
| far | 461 | 933 | 547,202 | < 90%, unmatched bytes desc; 184 x1 (> 2000 bytes), 82 x2, 195 x3 |

Both files have a 5th column `hint`. claim.py reads only `batch`/`address` (DictReader), so 5 columns are fine:
`claim.py list` runs OK, `queue_batches('near2'/'far')` gives near2_001 / far_001..far_461, and `take far_012`
maps to queue `far` through rsplit('_').

**near2 is tiny by construction**: near.tsv already holds almost every >= 90% partial. Of 360 such partials, 212
sit in near batches that are finished but still partial; `classify.py --make-queues --near-retry` puts them into near2
too (second attempt) - not done by default because the spec said "not already in near.tsv".
514 of the < 90% partials are held by the stale open `small`/`sample` batches (no logs, nobody claims them). If those
queues are retired, far gains ~514 functions.

## Categories (primary = first that applies: ASM, BROKEN, SIZE?, FLAGS, SISTER, LENGTH, CALLS, CODEGEN, SHAPE)

### near2 (primary category)

| category | functions | unmatched bytes |
|---|---:|---:|
| CODEGEN | 2 | 23 |
| FLAGS | 1 | 18 |
| total | 3 | 41 |

### far (primary category)

| category | functions | unmatched bytes |
|---|---:|---:|
| SHAPE | 394 | 246,786 |
| CODEGEN | 270 | 74,434 |
| FLAGS | 123 | 55,436 |
| CALLS | 61 | 112,250 |
| LENGTH | 31 | 32,751 |
| SIZE? | 29 | 23,541 |
| SISTER | 25 | 2,004 |
| total | 933 | 547,202 |

### all free partials (not claimed / not in an unfinished batch)

| category | functions | unmatched bytes |
|---|---:|---:|
| CODEGEN | 430 | 77,420 |
| SHAPE | 400 | 246,965 |
| FLAGS | 149 | 55,952 |
| CALLS | 66 | 112,426 |
| SIZE? | 37 | 26,132 |
| SISTER | 35 | 2,179 |
| LENGTH | 31 | 32,751 |
| total | 1148 | 553,825 |

### all 1807 in-scope partials (busy ones were not compiled -> OTHER)

| category | functions | unmatched bytes |
|---|---:|---:|
| OTHER | 468 | 44,732 |
| CODEGEN | 430 | 77,420 |
| SHAPE | 400 | 246,965 |
| FLAGS | 249 | 60,488 |
| SISTER | 100 | 3,599 |
| CALLS | 66 | 112,426 |
| SIZE? | 63 | 27,883 |
| LENGTH | 31 | 32,751 |
| total | 1807 | 606,264 |

Any-signal counts among free partials (a function can have up to 3): {'CODEGEN': 519, 'SHAPE': 475, 'FLAGS': 151, 'CALLS': 137, 'LENGTH': 44, 'SISTER': 41, 'SIZE': 37}

No ASM or BROKEN files among the free partials (all 1148 compiled and scored; 3 compiled scores differ from
status.tsv by > 1 point, all upward).
CODEGEN = same length (within max(4 bytes, 2%)), same call count, instruction similarity >= 85%.
SHAPE = same calls, length within 10%, but lower instruction similarity (large SHAPE functions at 15-40% are real
rewrites, not knob jobs). SIZE? = the original code really runs >= max(16, 5%) bytes past the table end (jump tables
excluded) and so does ours.

## Notes
- `claim.py check <address>` reports DONE for every partial (a matched/<address>_* file exists); use the batch name.
- CONTRIBUTING.md's queue table does not list near2/far yet.
- batch_prompt.py: `<N>` (digits) still prints sample batch N; `<batch> [REPO]` prints the sub-agent prompt for any queue
  (near/near2/far -> NEAR RULES, small*/s3/nofile -> BULK, sample -> TIMED SAMPLE, else PILOT) with per-function hints.

## Sample prompt: near2_001
```text
You are matching decompiled functions of a game the user owns, byte for byte, with the original compiler (VS2005).
Read /Users/serdalkocak/shadowrun-decomp/matched/INSTRUCTIONS.md first and follow it exactly: the NEAR RULES (they apply to near2_* and far_* batches too: every function already has a file to beat),
the lessons sections, NO INLINE ASSEMBLY, and STAY INSIDE THE REPO (never touch /tmp or anything outside /Users/serdalkocak/shadowrun-decomp,
not even to read or redirect output; scratch files go in matched/scratch/, prefixed with your batch name).
Do not run git. Work in /Users/serdalkocak/shadowrun-decomp. Your batch name is near2_001 (log file matched/log/near2_001.tsv).
Your functions: `grep '^near2_001	' matched/batches/near2.tsv` (the separator is a tab):
  006c30e0  PixelStorm::EffectElement::vf0D  (499 bytes)   hint: CODEGEN insn 97%: run knobs.py first
  0093ebb0  sr::WeaponUpdate::ctor_dtor  (461 bytes)   hint: FLAGS try default (drop the // FLAGS line); CODEGEN insn 96%: run knobs.py first
  00801530  sr::State_Cover::ctor_dtor  (372 bytes)   hint: CODEGEN insn 99%: run knobs.py first
The hint (if any) says what classify.py saw: SISTER <addr> = diff against that matched file first; FLAGS = test that // FLAGS line; CODEGEN = register/order only: sink.py variant sweeps, or `knobs.py --files matched/scratch/<your copy>.cpp --budget-secs 600` (no --apply).
Example matches: matched/00410ae0_List_ClearNodes.cpp, matched/005066b0_Vector_InsertCount12Byte.cpp,
matched/0070fe40_sr_srApplication_vf23.cpp.
Final reply: only your log lines plus at most 8 short lines of compiler lessons.
```

## Sample prompt: far_004
```text
You are matching decompiled functions of a game the user owns, byte for byte, with the original compiler (VS2005).
Read /Users/serdalkocak/shadowrun-decomp/matched/INSTRUCTIONS.md first and follow it exactly: the NEAR RULES (they apply to near2_* and far_* batches too: every function already has a file to beat),
the lessons sections, NO INLINE ASSEMBLY, and STAY INSIDE THE REPO (never touch /tmp or anything outside /Users/serdalkocak/shadowrun-decomp,
not even to read or redirect output; scratch files go in matched/scratch/, prefixed with your batch name).
Do not run git. Work in /Users/serdalkocak/shadowrun-decomp. Your batch name is far_004 (log file matched/log/far_004.tsv).
Your functions: `grep '^far_004	' matched/batches/far.tsv` (the separator is a tab):
  0092aa20  Class_UpdateMotionStep  (8489 bytes)   hint: SIZE real 9456? (table 8489, info.py shows too little); CALLS ours 161 vs 166: inlining/helpers differ
These are partials BELOW 90%: expect a real rewrite, not a tweak. Budget up to 60 compiles per function.
Order of attack:
1. Read the hint. SIZE? = the function is longer than the table says: run info.py, then `check.py --lines 60` and
   read the ORIGINAL column past the table end. ASM/BROKEN = the file itself must be fixed first.
2. Sisters: `python3 -I tools/match/similar.py <address> -k 8`; a MATCHED sister >= 75% is the best starting
   point: copy its structure/types into your scratch copy and adapt (diff the two originals with info.py).
3. Flags: if the hint says FLAGS (or `grep <address> matched/scratch/units_suspects.tsv` lists it), test the
   suggested // FLAGS line on a copy before anything else - wrong flags can never reach 100%.
4. Structure first (LENGTH / CALLS hints): calls, inlined helpers, loops, EH frame, stack size; then code shape top
   to bottom with check.py --lines 60 and sink.py variant sweeps.
5. Last percent (CODEGEN: same length and calls, registers/order differ): `python3 -I tools/match/knobs.py --files
   matched/scratch/<your copy>.cpp --budget-secs 600` (no --apply; best variant -> matched/scratch/knobs_<addr>_best.cpp).
Never make a file worse: the matched/ file changes only when check.py scores your variant higher.
Example matches: matched/00410ae0_List_ClearNodes.cpp, matched/005066b0_Vector_InsertCount12Byte.cpp,
matched/0070fe40_sr_srApplication_vf23.cpp.
Final reply: only your log lines plus at most 8 short lines of compiler lessons.
```
