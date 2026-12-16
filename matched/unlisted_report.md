# Unlisted functions: new function table, queue, numbers (Dec 16)

src/Shadowrun_exe_functions.tsv is UNCHANGED. The candidate table is **src/Shadowrun_exe_functions.new.tsv** = fixed.tsv
(1,721 corrected sizes) + **40,864 new rows** (82,552 rows in all). Build: `python3 -I matched/scratch/unlisted_build.py`
(rows: matched/scratch/unlisted_new_rows.tsv, every piece with its class: matched/scratch/unlisted_pieces.tsv).

## How the rows were found
Every byte range not covered by a fixed.tsv row (a Catch@ row covers up to the next row, as in fix_sizes.py) was
walked with fix_sizes.Exe.walk from its first non-padding byte (recursive descent, jump/byte tables). Each walk ends a
piece; the next piece starts at the next non-padding byte, so a gap holding several functions is split at each
ret/jmp + padding boundary. Unaligned pieces are mostly in the unaligned library code at 0xb7xxxx-0xbdxxxx and the CRT;
only 35 sit in otherwise aligned code. All gaps were walked, not only the 4,012 regions over 64 bytes, because many
regions are runs of small functions.

Pieces were then classified:
- `ehhandler`: `mov edx,[esp+8]; lea eax,[edx+X]; mov ecx,[edx+Y]; xor ecx,eax; call __security_check_cookie;
  mov eax,FuncInfo; jmp __CxxFrameHandler3`, the compiler's `__ehhandler$` funclet. **These are the "27-byte ctor
  copies":** 3,517 are 27 bytes long (4,073 in all sizes, 117,322 bytes). All 4,073 are referenced (from the parent's
  `push offset __ehhandler$`), so they are separately addressed, but they are compiler-generated EH code like
  Unwind@/Catch@. **Not added.**
- `funclet`: between two Unwind@/Catch@ rows, uses ebp without its own frame, or an inline catch returning a
  continuation in the parent. **Not added.**
- `thunk`: 5-byte jmp rel32 / 6-byte jmp [IAT]. progress.py drops these anyway. **Not added.**
- `data`: undecodable / several `00 00` instructions / no terminator. Pieces with a jump table are kept as code.
  **Not added.**
- `code`: added as `FUN_<addr>`, or `Havok_FUN_<addr>` / `Wwise_FUN_<addr>` when the piece is inside a Havok range
  or both listed neighbours are Havok (Havok::/hk) or Wwise (Wwise::/AK::).
- `static`: code past the last Unwind@ funclet (0x00e6cd80 to the end of .text, the dynamic-initializer area; the
  listed rows there are the Init_* / Global* / Havok_Register* functions). Added as `StaticInit_<addr>`.
- File column: the .c file of the preceding listed row.

## Rows added
| kind | rows | bytes | 1-8 B | 9-16 | 17-64 | 65-128 | >128 |
|---|---:|---:|---:|---:|---:|---:|---:|
| FUN_ (game) | 26,057 | 711,482 | 9,377 | 5,793 | 8,826 | 1,269 | 792 |
| StaticInit_ | 7,289 | 351,853 | 20 | 420 | 5,085 | 1,760 | 4 |
| Havok_FUN_ | 5,198 | 214,751 | 1,562 | 989 | 2,113 | 334 | 200 |
| Wwise_FUN_ | 2,320 | 89,320 | 585 | 610 | 843 | 162 | 120 |
| **total** | **40,864** | **1,367,406** | | | | | |

- 4,945 of the StaticInit rows construct a Havok global (they call into a Havok range, e.g. the hkClass constructor
  at 00a4c270); their hint says `StaticInit; Havok`.
- 1,746 StaticInit rows (the 85-byte bit-field setters on 0118f420/0118f424) have no reference at all.

Evidence that the rows are real functions:
- They are 16-byte aligned after int3 padding and end in ret/jmp.
- 77% have no caller and no address reference, against 10% of listed rows. That is why Ghidra never found them.
- The exe has ILT thunks (incremental link, so /OPT:NOREF), so the linker kept unreferenced COMDAT copies.
- The big ones were checked by hand: DXErr HRESULT switches at 00a36189 / 00a38e72 (11,497 bytes each) and a Havok
  function at 00c11850 (25,232 bytes).

## Excluded
| reason | pieces | bytes |
|---|---:|---:|
| EH `__ehhandler$` funclets (incl. 3,517 of the 27-byte "ctor" copies) | 4,073 | 117,322 |
| other EH funclets | 2 | 52 |
| linker thunks (5-byte jmp / 6-byte jmp [IAT]) | 1,242 | 6,608 |
| data / not decodable | 22 | 12,621 |
| int3/nop padding | (not counted) | |

## Old vs new progress (read-only, matched/scratch/unlisted_progress.py, progress.py's rules, status.tsv as it is)
```
== src/Shadowrun_exe_functions.tsv
  progress.py as-is (LIB excluded; Havok_FUN_/Wwise_FUN_ rows would count as game) 21,896/24,235 fn = 90.35%   3,432,796/4,947,671 B = 69.38%
  game only (LIB + Havok_FUN_/Wwise_FUN_ excluded)                            21,896/24,235 fn = 90.35%   3,432,796/4,947,671 B = 69.38%
  all incl. Havok/Wwise (only EH funclets/imports/thunks excluded)            24,014/30,605 fn = 78.46%   3,674,918/6,741,933 B = 54.51%
  library only (Havok + Wwise)                                                2,118/6,370 fn = 33.25%   242,122/1,794,262 B = 13.49%
== src/Shadowrun_exe_functions.fixed.tsv
  progress.py as-is (LIB excluded; Havok_FUN_/Wwise_FUN_ rows would count as game) 21,896/24,235 fn = 90.35%   3,477,237/5,124,506 B = 67.86%
  game only (LIB + Havok_FUN_/Wwise_FUN_ excluded)                            21,896/24,235 fn = 90.35%   3,477,237/5,124,506 B = 67.86%
  all incl. Havok/Wwise (only EH funclets/imports/thunks excluded)            24,014/30,605 fn = 78.46%   3,720,988/6,970,421 B = 53.38%
  library only (Havok + Wwise)                                                2,118/6,370 fn = 33.25%   243,751/1,845,915 B = 13.20%
== src/Shadowrun_exe_functions.new.tsv
  progress.py as-is (LIB excluded; Havok_FUN_/Wwise_FUN_ rows would count as game) 21,896/65,099 fn = 33.63%   3,477,237/6,491,912 B = 53.56%
  game only (LIB + Havok_FUN_/Wwise_FUN_ excluded)                            21,896/57,581 fn = 38.03%   3,477,237/6,187,841 B = 56.19%
  all incl. Havok/Wwise (only EH funclets/imports/thunks excluded)            24,014/71,469 fn = 33.60%   3,720,988/8,337,827 B = 44.63%
  library only (Havok + Wwise)                                                2,118/13,888 fn = 15.25%   243,751/2,149,986 B = 11.34%
```
- "progress.py as-is" is what progress.py would print with the new table. Its LIB prefixes (`Havok::`, `hk`,
  `Wwise::`, `AK::`) do NOT match `Havok_FUN_` / `Wwise_FUN_`, so those rows would count as game code.
- To keep a game-only number, LIB needs `'Havok_FUN_', 'Wwise_FUN_'`. Do not use plain `'Havok_'`: 11 game-named rows
  start with it (e.g. Havok_RegisterStorageMeshType).
- Library = Havok + Wwise: old 2,118/6,370 functions (33.25%), 242,122/1,794,262 bytes (13.49%). New 2,118/13,888
  (15.25%), 243,751/2,149,986 bytes (11.34%).

## Does anything break with the new table
- check.py was run with the new table from a scratch root (matched/scratch/unlisted_root: copy of tools/match,
  src/ holding only the new table, symlinks to bin/ and matched/; matched/scratch/unlisted_check.sh, results in
  unlisted_check_out.txt, compared by unlisted_check_cmp.py).
- 30 MATCH files were tested: 14 with a new row right after a matched function, 10 with a corrected size, 6 random.
  All 30 still MATCH.
- 10 partials were tested; 9 have the same score. 008507b0 Ai_BuildCandidateSet went from 89.1 to 88.9 because its
  corrected size is 1202, not 1199 (ours is 1200). This is the intended fix.
- Offline check of all of status.tsv:
  - 0 of 24,104 MATCH rows read past the start of a new row.
  - All 1,045 MATCH rows with a corrected size have trimmed length == matched length.
  - 57 partials (none at 100%) had check.py read past their table end into what is now a new row; they will be
    re-scored against the shorter original.
- claim.py list works the same from the scratch root (it does not read the table).

## Queue matched/batches/unlisted.tsv
- 40,864 rows in 8,322 batches (unlisted_001 ... unlisted_8322), smallest first: 5 per batch up to 128 bytes
  (39,748 rows, batches 001-7950), 3 per batch above that.
- Hints: `Havok` / `Wwise` / `StaticInit` (+`Havok`), plus `SISTER <addr> <sim1>% <file>` when the best MATCHED
  sister is at 60% or more (10,474 rows). The sisters come from similar.py run on the NEW table, with the Havok skip
  off and its own cache (matched/scratch/unlisted_similar_cache.pkl); the shared similar_cache.pkl was not touched.
  Builder: matched/scratch/unlisted_queue.py.
- tools/match/batch_prompt.py:
  - unlisted_* get BULK RULES like nofile, a no-file-yet note, and the hints.
  - StaticInit batches get the dynamic-initializer note (write the global's definition with its constructor; the
    ??__E symbol is picked up because check.py scores every .obj symbol).
  - While the live table lacks the rows, the prompt starts with `NOT READY: ...` (info.py/check.py cannot see them
    until the swap).
- CONTRIBUTING.md queue table: new `unlisted` row; near2/far rows mention the appended library batches.

## Havok/Wwise in classify.py, near2 and far
- tools/match/classify.py no longer drops Havok/Wwise: no LIB names and no Havok address ranges in scope, only
  GENERATED/thunks/dup copies. Library hints start with `Havok` / `Wwise`.
- Its sisters use similar.py with the Havok skip off and their own cache, matched/scratch/similar_cache_all.pkl.
- New `--append [--lib-only]`: every existing near2_/far_ batch stays byte-identical (checked against the copies in
  matched/scratch/unlisted_near2_before.tsv / unlisted_far_before.tsv) and new batches are numbered after the last one.
- A library function in a CLAIMED unfinished batch of another queue (havok.tsv) is skipped. One in an open
  (unclaimed) havok batch is taken; 64 functions are in open havok batches, but none of the library partials was
  claimed at run time.
- Run: `classify.py --make-queues --append --lib-only --out matched/scratch/queue_classes_lib.tsv`.
  - near2: +119 library partials, near2_073-near2_112 (40 batches).
  - far: +243 library partials, far_462-far_549 (88 batches).
  - 362 library partials in all (361 Havok, 1 Wwise).
- Side effect: units.py was re-run by classify (matched/scratch/queue_units_*.tsv rewritten).

## Sample prompts
```
NOT READY: 5 of these addresses are not in src/Shadowrun_exe_functions.tsv yet (the maintainer still has to swap in Shadowrun_exe_functions.new.tsv); info.py/check.py cannot see them.
You are matching decompiled functions of a game the user owns, byte for byte, with the original compiler (VS2005).
Read /Users/serdalkocak/shadowrun-decomp/matched/INSTRUCTIONS.md first and follow it exactly: the BULK RULES,
the lessons sections, NO INLINE ASSEMBLY, and STAY INSIDE THE REPO (never touch /tmp or anything outside /Users/serdalkocak/shadowrun-decomp,
not even to read or redirect output; scratch files go in matched/scratch/, prefixed with your batch name).
Do not run git. Work in /Users/serdalkocak/shadowrun-decomp. Your batch name is unlisted_001 (log file matched/log/unlisted_001.tsv).
Your functions: `grep '^unlisted_001	' matched/batches/unlisted.tsv` (the separator is a tab):
  00403320  FUN_00403320  (1 bytes)
  00403380  FUN_00403380  (1 bytes)
  00403940  FUN_00403940  (1 bytes)
  004107d0  FUN_004107d0  (1 bytes)
  004107e0  FUN_004107e0  (1 bytes)
These functions were in NO row of the old function table (Ghidra never found them: most have no caller, the
linker kept them anyway). No file exists yet: start each one from scratch like the nofile queue - info.py <address>,
write matched/<address>_<name>.cpp, check.py. Tiny ones (a bare `ret`, `ret N`, `mov eax,ecx; ret`) take one compile.
Hint `SISTER <addr> N% <file>` = a MATCHED function with similar code: open that file and adapt it first.
Hint `Havok` / `Wwise` = library code (statically linked Havok / Wwise): decompile it like game code all the same.
Example matches: matched/00410ae0_List_ClearNodes.cpp, matched/005066b0_Vector_InsertCount12Byte.cpp,
matched/0070fe40_sr_srApplication_vf23.cpp.
Final reply: only your log lines plus at most 8 short lines of compiler lessons.

----
Your functions: `grep '^unlisted_4865	' matched/batches/unlisted.tsv` (the separator is a tab):
  00ea9310  StaticInit_00ea9310  (26 bytes)   hint: StaticInit; Havok; SISTER 004277f0 67% matched/004277f0_XuiSound_LoadBack.cpp
  00402be0  FUN_00402be0  (27 bytes)   hint: SISTER 0093f510 100% matched/0093f510_Setter_PtrFromField4.cpp
  00404580  FUN_00404580  (27 bytes)   hint: SISTER 00454780 90% matched/00454780_w__itow_s.cpp
  00410500  FUN_00410500  (27 bytes)   hint: SISTER 0093f510 100% matched/0093f510_Setter_PtrFromField4.cpp
  00412110  FUN_00412110  (27 bytes)   hint: SISTER 00608420 82% matched/00608420_Vec3_CopyFrom.cpp
These functions were in NO row of the old function table (Ghidra never found them: most have no caller, the
----
Your functions: `grep '^unlisted_8000	' matched/batches/unlisted.tsv` (the separator is a tab):
  00865d00  FUN_00865d00  (140 bytes)   hint: SISTER 0057e3c0 75% matched/0057e3c0_Vec_ResizeDwordArray.cpp
  009798a0  FUN_009798a0  (140 bytes)
  009b8d40  Wwise_FUN_009b8d40  (140 bytes)   hint: Wwise
These functions were in NO row of the old function table (Ghidra never found them: most have no caller, the
----
  00a53710  Havok::Mat4_TransformRange  (309 bytes)   hint: Havok; SHAPE +0 bytes, same calls, insn 76%: expression/branch/type shape
  00a7b460  Havok::Mat4_MultiplyTransform  (652 bytes)   hint: Havok; SHAPE -14 bytes, same calls, insn 81%: expression/branch/type shape
  00af3550  Havok::Physics_CreateCapsuleShapes  (225 bytes)   hint: Havok; SHAPE +2 bytes, same calls, insn 62%: expression/branch/type shape
These are partials BELOW 90%: expect a real rewrite, not a tweak. Budget up to 60 compiles per function.
```
