# Tool bugs / limits reported in contributor PRs #1-#370 (mined Dec 16)

## 1. Wrong sizes in src/Shadowrun_exe_functions.tsv (re-checked against the TSV on Dec 16: all still wrong)
Real size reported in PRs vs current TSV value:

| addr | TSV now | real (PR) | note |
|---|---|---|---|
| 00979cf0 | 171 | 216 | incl. jump table (also INSTRUCTIONS Dec 8) |
| 0073bdd0 | 58 | 457 | 50.5% partial likely capped |
| 00434520 | 206 | 249 | |
| 004708e0 | 207 | 251 | partial may be capped |
| 005b20d0 | 209 | 238 | |
| 00824780 | 210 | 256 | |
| 005d8dc0 | 212 | 307 | |
| 00ac70a0 | 224 | 588 | Havok |
| 004a7d30 | 225 | 1512 | |
| 00530710 | 229 | 304 | |
| 005aa810 | 230 | 292 | |
| 00587c10 | 258 | 297 | |
| 00925590 | 266 | 288 | |
| 00b75c9e | 265 | 300 | |
| 005bb510 | 230 | 268 | |
| 00588850 | 266 | 269 | |
| 00ac84d0 | 220 | 231 | Havok |
| 00b0d7c0 | 60 | 179+ | Havok |
| 0079b530 | 698 | 3471 | caps check.py |
| 004c1a00 | 9056 | 9085 | INSTRUCTIONS also says 9085 |

- Systematic: TSV sizes in the 260-420 byte range are routinely 2-13 bytes short (dozens of "real size N, TSV N-k"
  notes, e.g. 005c2bc0 267, 00559a10 269, 00574e60 271, 006e6e40 304, 004afc10 305 - exact reals are in the PR logs).
  Suggested: grep all PR logs / matched/log for "real size" and batch-fix.
- Bogus mid-function rows: 00680054 (inside 00680020), 0053109a (inside 00531090), 0072005f (inside 00720040) - all
  three are no longer in the TSV (merged), OK.
- Too big for one pilot budget: 00969950 (4432), 004c1a00 (9085) - split or skip.
- The batch queues still list already-matched functions (big_1966/1968, PR #164); seconds columns include pauses.

## 2. tools/match/cl2005.py docstring
Line 2 says "RTM .42 or SP1 .762 - identical output". Wrong: SP1 builds small index constants as `lea reg,[reg+1]`
where RTM (and the original Havok code) emit `mov reg,imm`; 00abaf40 matched only with `// COMPILER: RTM` (check.py
already supports the marker). Fix the docstring. RTM candidates to retry: 00aba4d0, 00b3d9b0, 00b2b3f0, 00b380b0,
00ae4e60, 00812de0.

## 3. tools/match/ltcg.py limits
- Cannot link files that include the real STL (unresolved basic_string imports).
- `::sqrt(float)` / `fabsf` fail with unresolved _sqrtf/_fabsf - workaround `sqrt((double)r)` /
  `__forceinline float Absf(float x){ return (float)fabs((double)x); }`.
- Its handle forwarding adds an `and esp,-8` the plain build does not have (00792500).
- Can hang > 5 min (00608700; also in INSTRUCTIONS) - needs a timeout.
- Needs the mangled symbol on the FUNCTION line for EH functions.

## 4. Scratch scripts referenced by INSTRUCTIONS.md are git-ignored
`.gitignore` has `matched/scratch/`, so a contributor's fresh clone lacks (PR #145, #155): rc_bad.py,
big_1030_full.py, big_2505_view.py, alloc_gen.py, clone_gen.py, dtor_gen.py, factory_gen.py, fac2_gen.py, ba_gen_cd.py,
ba_tpl/, big_169_gen.py, er_tpl724b.cpp, hr_census.py, hr_lessons.md, hr_q.txt, rec3_xuigen.py, rec4_gen.py,
stl_sink.py, tw_census.py, tw2_sink.py, big_2513_sink.py, big_2546_sink2.py (+ DEAD_ENDS.md: near_105_slots.py,
near_100_rsink.py, near_065_msink.py). At least rc_bad.py and big_1030_full.py (used in general advice) should move to
tools/match/ or INSTRUCTIONS should say they are maintainer-only.

## 5. Instruction scores after jump tables
check.py / sink.py: objdump stops at `$LN` labels after a jump table, so the side-by-side misaligns and the instruction
score breaks (and the byte score collapses to ~38% on a 4-byte length change). Workarounds today: big_1030_full.py /
big_2505_view.py (full-section disassembly). Fix in check.py/sink.py: disassemble the whole section (`-D` /
`--disassemble-all`) or continue past data.

## 6. check.py compares only the batch TSV range
A batch entry that is really the middle of a function (0072005f in 00720040) or a short row (0079b530 698 vs 3471)
caps the score - fix the table (see 1).

## 7. 00be1a40 Windows discrepancy
File header says 98.2%; a contributor's Windows (NATIVE) checkout scored 30.1%. Re-verify on both hosts (possible
cl2005.py NATIVE path / line-ending / include difference). Suggested source fix: rewrite in the explicit 9-element copy
form of 00b3d2e0.
