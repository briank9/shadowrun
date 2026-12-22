# Matching harness (S2) - Mac side

`pecoff.py`  pure-Python PE + COFF reader (no installs).
`compare.py` scores one function from a compiled `.obj` against the original in `bin/Shadowrun.exe`.

    python3 -I tools/match/compare.py <obj> --list                  # function symbols in the obj
    python3 -I tools/match/compare.py <obj> <symbol> <addr|name> -v  # score, exit 0 = byte match
    python3 -I tools/match/compare.py --exe-func <addr|name>        # original bytes + reloc mask

Masking: obj REL32 sites (call/jmp targets) and obj DIR32 sites that are also in the exe's .reloc (absolute
addresses) are ignored; everything else must be equal. Trailing int3/nop/multi-byte-nop padding is trimmed.

Self-test 2026-12-05 (clang -target i386-pc-windows-msvc as a stand-in compiler, scratch C):
  00408fb0 CXuiModule::ctor_dtor  (mov [ecx],vftable; ret)            -> 100.0%, exit 0
  00408300 srPCRenderThread::ctor_dtor (mov [ecx],vftable; jmp base)  -> 100.0%, exit 0  (REL32 masked)
  wrong body (*self = 0)                                              -> 42.9%, exit 1   (reloc-site mismatch caught)

sweep.py (maintainers): try a fix on a whole family of partial files at once - every file's unchanged
source and fixed versions compile side by side, the best fix is kept only if it beats the unchanged compile
(`--variants fix.json --grep REGEX --skip-batches <in-progress batches> [--apply]`, see its docstring).

check_many.py: check.py for many files at once - same scoring code, ~30 files per compiler call (`--from list.txt`); verified identical verdicts and scores to check.py.

audit_headers.py: matched files whose STATUS header disagrees with matched/status.tsv (no compiling; see docstring to rescore).

units.py: compilation units = runs of matched functions sharing // FLAGS + partials whose flags differ from their neighbours -> matched/scratch/units_suspects.tsv (see docstring).

sink.py: score many variants of one matched file with one compiler run (`--variants vars.json`, see its docstring).

cl2005.py: `python3 -I tools/match/cl2005.py src.cpp /O2 /Gy` -> src.obj (real VS2005 RTM cl in the Parallels VM).
Not done yet: S3 = flag search (RTM vs SP1, /O1 /O2 /Oy /Ob /GS /EHsc) on ~20 small functions. Note: with __thiscall MSVC
names are like ?vf02@CSRResourceManager@@... - use --list to find them. MSVC pads with int3 between functions;
compile with /Gy so each function gets its own COMDAT section.
similar.py: find SISTER functions by normalized-instruction similarity (objdump once, cached; 4-gram index + difflib): `similar.py <addr> [-k N] [--contain]` lists the nearest functions with status, `--batch` writes every 50-99.9% partial with its best MATCHED sister to matched/scratch/similar_pairs.tsv (see its docstring).
constcheck.py: check.py masks addresses, so a match can still load a WRONG literal/string/static table: compares every own-data object a matched function references (__real@, __xmm@, ??_C@ strings, initialised statics) with the exe data at the original address; `constcheck.py <file>` or `--all` -> matched/scratch/constcheck_report.tsv (see docstring).
refcheck.py: check.py masks addresses, so a match can still CALL or READ the wrong target: compares every callee, global and import a matched function names with the exe's target; `refcheck.py <file>` or `--all` -> matched/scratch/refcheck_report.tsv (placeholder names go to refcheck_names.tsv; see docstring).
reffix.py: renames the wrong names refcheck finds, keeping a file only if it still matches 100% with the same references: `reffix.py <file>|--all [--apply]`; automatch.py runs it on every twin copy.
noalias_sweep.py: finds functions that need a callee's real body in the file (see INSTRUCTIONS, VISIBLE CALLEE BODIES); `--singles <file>` names the callee. Run it first on any unfinished function.
twins.py: finds unfinished functions whose original code is a near-copy of another one (list: matched/twins.tsv); start from the twin's source.
relink.py (maintainers): puts our compiled functions into a COPY of the exe at new addresses and checks the result; `--count` adds call counters. First run in the real game 2026-12-21: 284 functions, 38 called, no crash. See its docstring.
fix_sizes.py (maintainers): recomputes every function's real size by walking its code from the entry (branches, jump/byte tables, inline catch blocks) up to the next table entry; writes src/Shadowrun_exe_functions.fixed.tsv (original untouched) + matched/scratch/sizes_{changes,gaps,unlisted}.tsv; `--validate` checks it against every MATCH length in matched/status.tsv.
knobs.py (maintainers): greedy search over the no-code knobs (J_ joins, dead/live Pad, `{ T& q = x; q = v; }` pins, one volatile) for partial files: `knobs.py --files a.cpp b.cpp --apply --log matched/log/knobs_N.tsv --budget-secs 600`; applies only when check.py confirms a higher score (helpers: autojoin.py, volgen.py; see its docstring).
classify.py (maintainers): every in-scope partial -> category (ASM/BROKEN/SIZE?/FLAGS/SISTER/LENGTH/CALLS/CODEGEN/SHAPE) + hint + unmatched bytes from cheap signals (one cached compile per file, <= 30 files per cl call) -> matched/scratch/queue_classes.tsv; `--make-queues` writes matched/batches/near2.tsv and far.tsv (5th column `hint`; see docstring).
automatch.py (maintainers): matches the unlisted queue without agents - twin clones of byte-identical MATCHED sisters, tiny-shape templates generated from the disassembly, StaticInit initializer generators; every written file is re-verified with check.py, fully matched batches get matched/log/<batch>.tsv: `automatch.py --stage s8|s32|s64|static [--limit N] [--retry]`, report in matched/scratch/auto_report.md (see docstring).
gen_bitfield_init.py (maintainers): writes the StaticInit bitfield-id initializers (1,748 alike, e.g. 00e7e760): plain cl keeps the low-16 AND/OR store only with a `_ReadWriteBarrier()` before the byte stores (not LTCG); validate output with check_many.py.
