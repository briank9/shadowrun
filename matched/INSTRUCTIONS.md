# Matching a function (agent instructions)

> **READ THIS WHOLE FILE BEFORE YOUR FIRST COMPILE - every section, including all the LESSONS sections at the end.**
> Do not skim or keyword-search it: the lessons near the bottom are where most matches come from (the same compiler
> patterns repeat across thousands of functions), and re-discovering them costs hours. If the file is too long for one
> Read call, read it in consecutive parts until you reach the end.

Goal: write C++ that the original compiler (Visual Studio 2005, cl 14.00.50727) turns into **exactly the same bytes**
as the function in the game's Shadowrun.exe. Work from the repo root `<repo root>`.

## Say what the function does

When you know what a function does in the game, write it down in the source file, below the STATUS / FLAGS lines, also when it is not a MATCH yet:

    // DOES: [HUD] Draws the hit overlay and fading direction markers for the last four hits.
    // NAME: sr::HUDHit::Draw             (optional: a better name when the one in the file name is wrong)
    // SEEN: 2026-12-23 marker appears when a bot hits the player    (only if it was watched in the running game)

One line, plain words, what it means for the game and not how the code works. Only what the code, strings, callers or class
names support: leave the line out rather than guess. Not needed for tiny helpers, compiler-made copies and library code. Areas in use: AI, Animation, Combat, Data, Effects, HUD, Lights, Math,
Network, Objects, Physics, Rendering, Spawning. `python3 tools/match/funcdocs.py` builds docs/FUNCTIONS.md from these lines (the maintainer runs it).

## Tools (always run them exactly like this)

    python3 -I tools/match/info.py <address>            # Ghidra's C guess + the ORIGINAL assembly (the truth)
    python3 -I tools/match/check.py matched/<file>.cpp  # compiles with VS2005 in the VM (~1-3 s), scores it,
                                                        # shows OUR asm vs ORIGINAL asm side by side ('*' = differs)
    python3 -I tools/match/sink.py matched/<file>.cpp --variants matched/scratch/<batch>_vars.json
                                                        # scores MANY variants with ONE compile (~40 per VM call,
                                                        # 432 variants in ~20 s). Variants = JSON list of
                                                        # {"name": ..., "edits": [["old text", "new text"], ...]};
                                                        # write a tiny script that generates all permutations /
                                                        # volatile on-off / operand orders you want to test.
                                                        # Same scores as check.py. --best-out <path> saves the best.
                                                        # Each line also shows "insn N% K differ" (instructions
                                                        # aligned, addresses masked): it does NOT collapse when a
                                                        # variant changes the length. --rank insn sorts by it.
                                                        # Use it for any order/form search with more than ~5 tries.

STAY INSIDE THE REPO: never read, write, copy or move anything outside `<repo root>` (no /tmp,
no home folder, no `cp` to other places). Write only your own files `matched/<address>_<name>.cpp` and your log file. For scratch copies and experiments use
`matched/scratch/` (yours: prefix files with your batch name) - never /tmp.
Do not touch other files, do not run git, do not edit tools.

## TIMED SAMPLE RULES (batches named sample_NN)

- Time EACH function separately: `date +%s` right before you start it and right after its log line. Never share one
  timer between functions; the seconds column is what we are measuring.
- Compile budget: up to 15 compiles for functions under 128 bytes, 20 under 1024 bytes, 25 above. Stop earlier if you
  are clearly stuck (same score 4 times in a row). A partial version with a good score is a fine result.
- Big functions (over ~300 bytes): run `check.py <file> --lines 60` so you see only the area around the first
  difference (`--from-row R --lines 60` to page further). Get the structure (calls, branches, loops) right first,
  then fix details from top to bottom.
- Final reply: ONLY the log lines, nothing else.

## BULK RULES (batches named small_NNN, small2_NNN, ...)

- Your functions: `grep '^<your batch name>	' matched/batches/<batch prefix>.tsv` (e.g. small2_007 -> small2.tsv; columns: batch, address, name, size).
- Work through ALL of them in order. Budget: up to 10 compiles per function; stop sooner when stuck (same score 3x).
- 1-byte functions (`ret`) are `void f() {}` (cdecl) or `__thiscall`/`__stdcall` variants with `ret N`; do them fast.
- Still log seconds per function (`date +%s`), but do not spend extra effort on timing.
- Final reply: ONLY the log lines (plus at most 3 short lines of new compiler lessons).
- Never write a `// FLAGS: default` line (that is not a flag); leave FLAGS out for the defaults.
- In shell loops run check.py with `</dev/null` (it reads stdin), and never build file names from unquoted variables.

## Only the operand order is wrong? Work it out, do not guess
If the remaining differences are swapped factors or terms (`fld [a]; fmul [b]` against `fld [b]; fmul [a]`, or the two
registers of a `mulsd`/`addsd` exchanged), read "HOW CL ORDERS THE OPERANDS OF + AND *" at the end of this file BEFORE you
try variants. cl sorts the operands itself by a key that follows the symbol numbers, so swapping them in the source
usually does nothing; adding, moving or removing a named reference or local does. No filler is needed for this.

## Workflow per function

1. `date +%s` -> remember the start time.
2. `info.py <address>`. Read the ASM first; Ghidra's C is only a hint (types and names are guesses).
3. Write `matched/<address>_<name>.cpp` (name = the name info.py prints, `::` -> `_`). Self-contained: declare every
   struct, global and called function you need in the file. Put `// FUNCTION: <address>` on the line right before the
   function definition.
4. `check.py` it. Read the side-by-side diff, change the C++, repeat. Up to ~15 compiles per function, then stop and
   keep your best version.
5. Add a status line at the top of the file: `// STATUS: MATCH` or `// STATUS: 87.5% <one line on what still differs>`.
6. `date +%s`, then append one line to your log file `matched/log/<your batch name>.tsv`:
   `<address>\t<best score>\t<seconds spent>\t<compiles>\t<flags used>\t<short note>`

NO INLINE ASSEMBLY: never use `__asm`/`_asm`/`__declspec(naked)` - that is not decompiling. (One exception since Dec 23: the Havok timer, see the rules at the end.) A tiny `this`-adjusting
jump thunk (`sub/add ecx,N; jmp ...` or `sub dword [esp+4],N; jmp ...`) is generated by the compiler: log it as
`0.0 ... compiler thunk` and write nothing.

## Reading the assembly -> C++

- `mov esi, ecx` / uses of `ecx` at entry and `ret N` = `__thiscall` member function: write a `struct` with a method
  (`void Foo::Bar(int a)`), `this` = ecx. Fields: lay out the struct so offsets match (`char pad_0[0x10];` fillers).
- `ret 0x8` without `ecx` use = `__stdcall` with 2 int args. Plain `ret` and the caller cleans up = `__cdecl` (default).
- Calls to other functions: just declare them (`void __stdcall Mem_FreeOrRelease(void*, void*);`,
  `int __thiscall`-style ones as methods of a declared struct). Call targets / global addresses are masked, only the
  kind of relocation and the instruction bytes count.
- Globals: `extern int g_name;` (absolute addresses are masked too). Use the right type (int / float / pointer / char).
- Virtual calls (`call dword ptr [eax+0x14]`): declare a struct with virtual functions in the right slot order
  (slot = offset/4), or call through a function-pointer table.
- Register choice and instruction ORDER come from the C++ statement order, the types (signed/unsigned, char/short/int,
  pointer vs int) and expression shape. Try: reorder statements, use a local variable or not, `if` vs `?:`,
  `for` vs `while`, unsigned vs signed, `!= 0` vs `> 0`, early return vs single return, inline helper vs direct code.
- `and dword ptr [x], 0` vs `mov dword ptr [x], 0` means size optimisation (/O1) vs speed (/O2).
- Floating point: the game uses SSE2 (`movss`, `xmm0`, `cvttss2si`, `comiss`); x87 `fld` mostly only for float return
  values. That is why the default flags contain `/arch:SSE2`.
- If the code clearly is not normal compiled C++ (hand-written asm, a different compiler's style, odd unaligned
  addresses with strange prologues), say so in the note and move on after a few tries.

## Learned so far (flag search 2026-12-06, 20 functions)

- The default flags matched most game code; /EHsc is in them, needed for constructors/destructors and anything with an exception frame (`push -1; push <handler>; mov eax, fs:[0]`); the class needs a VIRTUAL destructor
  for the vptr write + frame to appear.
- 5-byte `jmp rel32` thunks and 6-byte `jmp dword ptr [IAT]` import stubs are made by the linker: write nothing, log `0.0 ... linker thunk`.
- Vtable stores (`mov [ecx], offset vftable`): use an extern symbol for the vtable, a literal address is not masked.
- Code at 0x00b4xxxx-0x00bexxxx (odd, unaligned addresses) is a different library built with `/O1` (rep stosd, `dec`
  instead of `sub 1`, `and [x],0`); some of it needs `/O1 /Oy-` (push ebp frame). Functions that take inputs in
  eax/ebx/esi/edi/edx ARE matchable: they are `static` functions, and plain cl gives a static function a register
  calling convention by itself when the static callee and its callers are compiled IN THE SAME FILE (zlib: huft_build
  arg in eax, putShortMSB eax/edx, lm_init esi). Write the static function and a caller in one file, with a
  `// FUNCTION:` marker on the one you are matching.
- Calls through `call dword ptr [IAT]` (imports, also the CRT's operator new from MSVCR80.dll): declare the callee
  `__declspec(dllimport)`; for `new` declare a class-level `__declspec(dllimport) static void* operator new(unsigned int)`
  plus one-argument `operator delete(void*)`.
- `return x == 0;` as a bool can give `sete cl; mov al, cl`; an explicit `if (x != 0) return false; return true;` gave
  the original `sete al`. Branch layout follows source order: the `if` body is the fall-through.
- A local pointer (`char* p = base + 0x204 + i*0x48;`) vs one big expression changes register allocation - try both.
- The 8-byte handle-table pattern (`mov [esp],edx; mov [esp+4],ecx` then `xor edx,edx; xor esi,esi; cmp ecx,eax;
  jne; cmp edx,esi`) IS plain source, not link-time magic: it is a 64-bit compare of zero-extended 32-bit values,
  e.g. `(unsigned __int64)e.check == (unsigned __int64)handle`, with the 8-byte table entry copied into a local (or
  passed by value to an inline helper). Do try it. When the original ALSO copies the entry to the stack and reloads it
  (`mov edx,[8*eax+T]; lea eax,[8*eax+T]; mov eax,[eax+4]` + stack stores), this __forceinline helper MATCHED (0070fe40):
      volatile HandleEntry* q = p; Obj* o = q->obj; unsigned t = q->tag;  unsigned hh = h;
      volatile HandleEntry e; e.obj = o; e.tag = t;
      unsigned __int64 a = e.tag; unsigned __int64 b = hh; if (a == b) return e.obj; return 0;
  (declare a before b; a copy nobody reads is kept too, as long as it is volatile). `tools/match/ltcg.py <file>` builds with /GL + /LTCG (as the game
  was) if you suspect link-time inlining; it scores the same way as check.py.
- macOS `sed -i` needs `sed -i ''`; prefer the Edit/Write tools for changes.

## WWISE AND HAVOK (2026-12-17)
- WWISE (0x0098b270-0x00a12820) was NOT built with VS2005: the exe's Rich header lists 133 objects from VS .NET 2003
  (cl 13.10.3077). Start every Wwise file with `// COMPILER: 1310` and `// FLAGS: /O2 /Gy` (no /EHsc, no /GS, no SSE2);
  in the DSP/mixer range 0x009e0000-0x00a12820 also try `// FLAGS: /O2 /Gy /arch:SSE`. check.py then compiles with the
  2003 compiler (SR_VCVARS_1310 = its vcvars32.bat). Signs of 2003 code anywhere: `inc`/`dec` under /O2,
  `call dword ptr [reg+N]` vcalls. This matched 55 Wwise partials at once; Wwise is no longer "out of reach".
- HAVOK reference: `ref/halo3-havok/` (since 2026-12-29), Havok **4.5**, the version of our exe, as decompiled for Halo 3. Read its
  README first, then open the file with the same name as Havok's (`hkSolver.cpp`, `hkSphereTriangleAgent.cpp` ...). Classes are called
  `phys_*` there. Learn the structure and write your own code; never paste. Older lines that name `ref/havok-5.1` mean headers that
  are no longer in this repo.
  - What it settles: order of statements and declarations, scopes, one shared local or several, case order, gotos, what a helper returns.
    00b2ca40 matched because a direction vector is worked out BEFORE four counters are declared; in 00b26bb0 one shared pair object
    before the loop took it from 98.8% to 99.4%.
  - Check the TIMER FORM first when only stack slots are off in a function with "Tt..." and "Et" texts: 00a7e430 stood at 99.7% with
    `__rdtsc()`, a shared union and filler. With the approved Havok timer block of its matched relative 00a7ebe0 (`HK_TIMER`) it matched
    at once, all filler gone. Before trying forms, always compare the helpers with those of a matched relative.
  - NEVER hoist values out of a loop by hand. 00a424a0 stood at 82.8% with three words and two doubles carried over the loop by hand. The plain
    Havok loop with the helpers of the matched 00b434c0 matched, and even the x87 order came out right by itself. Two things did it: the BODY of
    `hkQuaternion::setMul` is visible (`inline __declspec(noinline)`), so cl knows the call leaves the other transform alone, and
    `hkVector4::operator=` copies four floats one by one.
  - REPLACE THE WHOLE HAVOK HEADER AT ONCE (PR 2854: 00b44e90, 00b45780, 00be3ff0, 00bf5330, all from 99% to 100% in natural code). Take the header
    of one of these four, one plain definition per helper for all calls, and drop every hand-tuned copy, join and filler. One helper at a time
    scores LOWER, that is why the plain forms looked wrong before.
  - x87 operand order hangs on the NUMBERS cl gives to names. One inlined call, named reference or used local more or less moves every number
    after it, so a wrong helper shows up as swapped operands somewhere else. Vary which references have names, not the operand order.
    Unused locals and extra declarations do not count (measured on 00a3d7a0).
  - Class shapes that matter: enum members are `hkEnum<ENUM, STORAGE>` whose `operator==` gives `hkBool`; `hkPadSpu<T>` around the values of the
    solver input; `compareLessThan4` and its sisters read through `getSimdAt(i)`, `allAreSet` gives `hkBool`; `hkRotation` is an `hkMatrix3`.
  - Match the out-of-line copies of the inlined helpers first, with the same text. They show which helper is wrong.
  - "Loaded one slot too late": a local passed by address to a call, declared OUTSIDE of the inner block, makes later pointer loads come earlier.
  - LABELS MEAN A WRONG SHAPE. 00ad43a0 stood at 99.0% with several `goto` and copies like `p = ...; q = p;`, and about 4,800 forms of that text
    brought nothing. The reference has two nested endless loops around one moving pointer, with the success path inside the inner one. That
    shape took 7 wrong rows to 1 on the first compile. When a counterpart has another control flow, rewrite the whole function in it first.
  - Probe for one last swapped pair: put k calls of a tiny inline function before it (only to measure). If a small k gives 0 rows, the original
    has that many more inline layers or named references in the helpers before it; then find a natural one (here `Stack& s = m_stack;`).
  - When the helpers of a big function also exist out of line, compile each one alone and compare it with its copy in the exe: that tells wrong
    helper text apart from wrong numbering. Exact types count (`void*` against `char*`).
  - A register for offset AND address in ours, two in the exe: `addByteOffset(const T* base, int offset)` called at every use, no named pointer.
  - Take the parameter LIST of a helper from the reference too, and call the shared helper in short `else` branches instead of writing it out.
  - THE BIG SOLVER FUNCTIONS (00c02460, 00bf6bb0, 00c0c220, 00bfc200, 00c11850, 22 to 25 KB each) are put together from helpers that also exist
    as small matched functions. Row solvers: 00c07aa0 linear limits, 00c07e90 angular limits, 00c08270 bilateral, 00c084c0 with own tau, 00c08960
    angular, 00c08ac0 single contact, 00c08d30 pulley, 00c08fa0 pair contact, 00c09730 3d friction, 00c09dc0 2d friction, 00c0a2e0 linear and
    00c0a580 angular friction, 00c0b9e0 angular and 00c0bd10 linear motor. Helpers: 00bf2260, 00bf2360, 00bf2400, 00bf2520, 00bf2700 (velocity
    error), 00bf2950, 00bf2c30, 00bf2ac0 (impulse), 00bf2ff0 (two impulses). First make ONE header fit all of these, then use it in the big ones.
    Shape: the first header is reached by a `goto` into the `while (true) switch`; case 20 falls into 19 with `current = 0`; the exit of case 17
    goes to a label in front of the loop. Take a named pointer to the motor data (54 rows).
  - A helper that exists out of line has to be compiled as that function itself. A wrapper around it adds parameters and so numbers.
    An unused last parameter (`info` in Halo 3) leaves no code but takes a number too.
  - Symbol numbers restart in every function: many variants fit in one file, each in its own namespace (48 in 1.5 seconds).
  - A search over named references also picks ones that nothing uses. That is filler: remove them or use them before handing in.
  - REBUILD FIRST, TUNE LATER (00afb2e0, 68.4% to 100% with the split of the reference). A text at 99% is often a dead end: thousands of small
    changes to 00bf5d30 and 00c18080 gave nothing, a new text starts lower but improves in big steps. Compare with stack slots masked while
    the structure still moves.
  - Compare the control flow of each REGION before you move it to the reference's shape: PC and Xbox code are not always split the same way
    (the header block of 00c18080 outside of the loop was already right).
  - A float that is written and read back at once (`fstp [slot]`, `fld [slot]`) had a NAME in the original; without that it was a bare expression.
  - An inline function that returns early stays an inline function; then vary the NUMBER OF EXITS. With one success and one failure exit the
    result code sat in memory as in the exe, with more it stayed in a register (00b09ac0, `reduceDimension()`).
  - For the last pairs ask "which choice removes row N", not "which choice has the best total": one gain can hide behind another loss.
    A pair that no number of extra inline calls (0 to 400) flips does not depend on numbering: look for another expression.
  - Jump tables and unresolved addresses look like wrong rows in a listing but are not. Only check.py and constcheck.py decide.
  - Shared label or separate endings? Look which case holds the merged ending in the exe. In 00c18080 it is the LAST friction case, so the shared
    label is right; with separate endings, as in the reference, cl keeps the copy in the first case (about 190 forms, all worse). Mixing the
    installed text with the reference's helpers block by block (810 combinations) brought nothing either: do not repeat these.
  - VECTOR ADDS (00bf5d30, 95.6% to 99.8%): in a run of `a += b` the operand order of the y and z parts followed the number of temporaries, that
    of x and the first products the symbol numbers. First vary the statement forms until all y and z rows are right, then the named references.
  - Compare the same inlined helper between its calls. If call 1 is right and call 3 is not, it uses the wrong number of temporaries per call.
  - Take an inlined helper word for word from its matched out-of-line copy (the 6 x 6 matrix product of 00c21ce0: 7 rows to 5).
    Impulse helper: read the old sum first (`applied = temp; ... temp = applied + imp;`); `setAll(const hkReal&)` by reference.
  - In a big function judge a spelling by the wrong rows of its own region, from the top down: a right form can make the total worse.
  - The percent can mislead: 00b13700 went from 16.4% to 39.8% mostly because the length is now exact (147 to 141 wrong rows). About 4,400
    spellings are used up there; the open question is one of structure (why the two bools are stored after the pointers are saved).
  - SHARED SOLVER TEXT: `ref/havok-solver-plain/` has one plain helper text that is exact for 00c08270, 00c08960, 00bf2260, 00bf2950 and 00bf2c30.
    It did NOT carry over to the big solver functions as a whole (00c02460: 702 to 760 wrong rows, installed file 469), so do not swap the
    headers there. Case 5 of 00c02460 keeps 35 wrong rows with it: use a case block of the big function as a second judge.
  - x loaded in the other order than y and z of the same product: look for a named reference that is used (`const hkVector4& jA = jac.ang[0];`).
    Its place matters: all names in front left 2 rows, declared after the first statement or right before each use gave 0.
  - Put 0 to 31 dummy constants in front of ONE helper (only to measure). The numbers that make its rows exact tell how many symbols are missing;
    if none does, the difference is one of form.
  - Open: ten one-byte types in the big solver functions (`cmp byte ptr [eax], K` and still a slot of their own), about 150 forms without a hit.
  - From PRs 2857 to 2864 (Dec 29):
    - An empty `hkVector4() {}` is not free: it takes a temporary number per local vector. The big solver functions have no written default
      constructor. Calls of empty inline helpers take numbers too (taking one out fixed 17 rows of 00bf6bb0).
    - Expression temporaries are one per distinct text and shared by all cases of a switch: the wording of one case can swap operands thousands
      of rows later. Frame locals are numbered before all inlined code, so their number matters and not their place.
    - Value or reference getters show in the small copies as `fld` or `lea`.
    - Try `hkSimdReal` as a small class early (00a3d7a0, 15 to 2 wrong bytes); it did not help in 00a9e7f0.
    - Scan the symbol count up to 256 before ruling it out: 00b26bb0 is wrong for 0 to 44 and exact from 64 on. The natural form was a small
      by-value helper `hkMath::min2(float, float)`.
    - Frame too small: look which slots of the original never share one of ours; that local belongs outside the loop (00be6010, angle limit record).
    - The wording of `hkVector4::operator=` matters everywhere: `x = v(0); y = v(1); ...` gave 00be6010 its exact length.
    - Look for a matched function that does the SAME JOB, not only for the out-of-line copy: `Mat3x4::setMul` of 00624010 fixed all six matrix
      products of 0095bc00 (79.1% to 94.6%). A local vector read through `(i)` loses stack packing and makes the frame grow.
    - In a count scan report each wrong place by itself; rank an automatic search by wrong rows and byte score together.
    - How cl numbers an inlined call: `this`, the arguments from last to first, the locals of the body, then the nested calls. At the end of the
      call plain arguments give their numbers back; a member address or a computed load as argument keeps them. The y, z and w parts of local
      vectors are numbered last. A component is low when first named in the function's own text, in the middle in a helper, high through `(i)`.
    - Real bodies of the callees in the same file tell cl what does not escape: 00bf6bb0 needs the three chain solvers, 00a3d7a0 the body of
      `hkQuaternion::setMul` (`inline __declspec(noinline)`). A member that is never used but takes frame space points to a full inline call.
    - Match the small copies of the helpers first (a second each); then only the numbering is left in a 22 KB function.
    - A score that drops by several points at once: look for the stretch with a shifted address. One product a few bytes shorter moves everything
      up to the next alignment (00be6010: naming the second operand, `const hkVector4& armB = relB;`, gave 91.7% to 97.4%).
    - `reinterpret_cast<char*&>(out.m_ptr) -= 16` gives `add [mem], -0x10`; reading and storing through the wrapper gives load, add, store.
    - A dot product with both operands read through the out struct had the right x87 order at all 32 counts (00b0eb80 tail); struct members mixed
      with local references did not. After a structural fix take the old tuning spellings out again.
    - After an inlined sqrt the components are reloaded in rising number order.
    - Vector scalars by reference (`addMul4(const hkReal&, ...)`) and a named reference for the scale (`const hkVector4& as = a.m_scale;`) fixed most
      of the pelvis part of 0095bc00; by-value accessors in the matrix product drop it to 41.7%.
    - DO NOT REPEAT: 00a9e7f0 (about 14,700 forms, list in matched/log/hard_2288.tsv; an added `setZero4()` without code is filler), and the 12 functions of PR 2863 (FPU control word,
      CPUID, int3, byte rotation: not possible in C++ under the assembly rule).
  - From PRs 2866 to 2869 (Dec 30; 00bf5d30, 00b0eb80 and 00a3d7a0 MATCH). THE RECIPE FOR THE LAST ROWS OF A HAVOK FUNCTION:
    - Structure and helper set go TOGETHER. 00b0eb80 was stuck at 99.7% with gotos; the reference's structure one step at a time made it worse each
      time, used in full it had the exact frame at the first compile. The proven helper set is in 00bf5d30 and 00b0eb80: `hkSimdReal` is a small
      class, helpers take it by value and copy it to an own `hkReal` local. (Exception: it makes 00a9e7f0 2 bytes too long.)
    - One operand pair left: vary the helpers, not the function (each member by name or by index, value or reference, a local or none), and offer
      each member as a choice of its own. 00a3d7a0 needed `(*this)(i)` on the targets of `addMul4` with `a.x` to `a.w` as sources.
    - Search combinations, not single changes: 00bf5d30 needed four changes together and none of them fixes the row alone. Afterwards put every
      setting that is not needed back to its plainest form.
    - Start again from a WORSE form in which all the hard spots are right, not from the best total.
    - `[edx+esi]` against `[esi+edx]` is not a matter of the symbol count. Try `hkPadSpu<T*>` members for the pointers of solver records, a named
      reference for `v[i]`, and a state tested twice where the reference tests it twice.
    - Names AFTER a spot count too: a reference in the last loop changed operand orders in the first one.
    - Count wrong rows only up to the last return; jump tables behind it are noise.
    - Thousands of forms with the same few wrong rows (00c1f810, 37,000; 00bed6f0, 35,000): the order of locals is not the cause, a type or an inline
      level is missing. In 00bed6f0 `p = i - 1` as its own loop variable gives the right slots, as an expression the right steps.
  - From PRs 2870 and 2871 (Dec 30; ALL FIVE BIG SOLVER FUNCTIONS MATCH):
    - A component written by name (`out.y = ...`) is numbered early, by index (`out(1) = ...`) only when the optimiser reaches the store. Operands
      are sorted by that number modulo 2048, so one such word can swap a much later product (the last pair of 00c02460).
    - Declare a named reference right before its first use, not at the top (`jac1` in 00bfc200).
    - A parameter that is never written to gives its number back when the inlined call ends, one used as a working variable keeps it: copy the
      schema pointer to a local first. The caller can show a difference that the stand-alone copy does not.
    - `continue` and `break` at the end of a case give the same code but another order of numbers. Which pointer a case reads through counts, too.
    - Use the small stand-alone copy as a filter: 1,597 wordings at 20 a second, then only the exact ones in the 25 KB function.
    - If a count scan (0 to 2048) never flips a row, look for the form, also in code further down (004c4340: the two Vec4 loops decide the numbers of
      the first quaternion fields; loop bodies with `k0` to `k3` as in 0047cea0).
- **Pose functions: 004c4340 MATCH with marked filler, 004c1a00 99.5% to 99.7% and its old `J_` filler gone (PRs 2872, 2873):**
  - The operand order in the quaternion products at the top depends on inlined code further down (the Vec4 loops, the event loop). When only products are wrong, change those later parts first.
  - Vec4 loops: `dst[k] = MulAdd(src, dst, t)` with one small helper per field, instead of a `Blend` member that works on `*this`. This replaced `J_` in 004c1a00.
  - Adding an entry through an inline member (`Pose::Append(list, event)`) removed the need for an odd extra copy of a quaternion elsewhere.
  - `operator*` that calls `Multiply`, which copies and uses `operator*=`: looks redundant, but gave 12 to 18 bytes.
  - Worth points, but not proven to be the original: a named result in the per-field helper (`float r = a * t + b; return r;`) and an `operator=` that reads all four fields into named floats before it stores.
  - 004c4340: `q[i]` for the pose that is written and the `At()` helper for the other one. The last two products needed exactly 106 more symbol numbers (3 to 139 tried). So some natural code with that count is still missing; if you find it, send it, it replaces the filler.
- **Havok solver results: 00c18080 MATCH, 99.4% to 100%, no filler, no assembly (PR 2874):**
  - The reload order at the END of a loop can depend on the start value of a variable at the TOP of the function: `const Body* A = 0; const Body* B = 0;` (and `res = 0` declared between them and `s`) fixed what about 60 rewrites of the loop did not. Try start values first when a reload order does not react to local changes.
  - In a switch, which pointer variable a case reads through decides the operand order: 17/18 and 19 share one pointer declared outside the switch, 20 has its own.
  - A small helper that writes one result is not neutral: right for one row, worse in the others. Try it per place.
  - Structure before search: 161,000 wordings of the old text stopped at 99.5%; with the structure of the Halo 3 reference 32,000 were enough. After the match, take back the changes that are not needed (17 of 54 were).
- **00be6010 closer although its score fell from 98.0% to 92.3% (PR 2877, checked: 120 instead of 131 rows differ, 178 instead of 191 with stack offsets):**
  - Big functions: judge a change by lined-up instructions (`check.py` into a file, then `insndiff.py` on it, once more with `-s`), not by the byte score. One place that is 2 bytes longer makes everything after it count as wrong. Do NOT put the old version back because of its score.
  - Take away named references that the Halo 3 text does not have (`const hkVector4& forceB = dirB;`). When one removal swaps two stack slots somewhere else, look for a second extra name whose removal swaps them back (`motorAxis`).
  - Still open there: the empty `hkVector4() {}` and `r(0,0)` in `_setMul3` each fix some places and break others.
- **No gain, findings only (PRs 2875, 2876), do not repeat:**
  - 006ae9b0: 350 forms and all compiler flags. Reading through `ctx->views->Data()` stops cl from moving `positions` out of the loop, but only while `views` and `count` are both read directly; any local copy brings the move back. No form gives two reads of `ctx->views` and the reload in the loop together.
  - 0054d0f0: `const Vec3& rc = s.c; Vec3 c = rc;` changes the reload order after the call. 008befb0: `for (j < 3)` fits the x87 setup better than the written-out loop. 00987d80: `goto fail_exit` keeps the loop body, `return false` moves the loop decrement. 0075cf20: `Award(vf32(), ...)` shares the read of the vtable, but in the wrong register.
- **00b13700 a little closer (PR 2878: 164 instead of 169 rows differ with stack offsets), and findings without a gain (PR 2879):**
  - Order of a sum of three squares: `(x*x + y*y) + z*z` as in the Halo 3 text, not x, z, y; the order of two stores of the same value (`m_numPoints2 = n; m_numPoints = n;`) also follows Halo 3. Compare such small orders with the reference line by line.
  - 00b13700: a score that jumps (41.7 to 75.4% by removing the local `minSafe`) can still be worse: 137 instead of 124 rows differed. Count lined-up rows (`insndiff.py`) before you believe it. The two bool stores at the entry do not react to extra names at all, so they are no question of symbol numbers.
  - 004c1a00: the named result in `MulAddF` and the four named fields in `Vec4::operator=` are still needed. One form of `operator=` does not fit both loops: plain gives the scale prefetch, named gives the position prefetch.
  - 00bed6f0: `axis << 1`, not `2 * axis` (`add cl, cl`). Rewriting all of `enable_motors` after Halo 3 makes the frame too big.
  - 008f7160: write the result of Lerp by index (`r[i]`), by name it is 27 bytes shorter.
  - 00405aa0: `if (false) { DebugPrint(DebugText("run")); }` in front of `PCNetworkManager` gives the empty unwind state; `~FloatBox() { value = 0; }` keeps a late store.
- **00b99f33 MATCH (72.7% to 100%, no filler), 0096ba50 96.2% to 96.9%, 0090f600 and 0096c5f0 with fewer wrong places (PR 2880):**
  - Put the real body of a called function into the file as `__declspec(noinline)`: cl then knows which registers the call leaves alone. In 00b99f33 the body of 00b99a64 fixed the store order of the header and `ebx=count` together; `noalias` on the same function did nothing. Try this for every near match with a value held across a call.
  - 0090f600: a test of an enum in the exe as `cmp 2; jle` is `state <= 2`, not `state < 3`; the whole test is `state >= 0 && (state <= 2 || state == 4)`, as in the matched sister 00913d60. Wrong jump targets in `jumps.py` point to such tests.
  - 0096ba50: a change that made an older text worse (`Matrix r` in each block) can help after other accessor changes; try rejected forms again after each real step. Old `(double)` casts that no longer help should go.
  - 0096c5f0: the first matrix product decides which factor the second one keeps in a register.
- **0095bc00 94.6% to 95.9% (258 instead of 290 rows differ), 00514380 closer although its score fell from 80.8 to 76.7% (84 instead of 104 rows; do NOT put the old version back) (PR 2881):**
  - 0095bc00: write only the last two of the matrix products as `a.row * b.col` instead of `b.col * a.row`; in a 3x4 product only `m[0][0]` reacts to the order. `at()` that returns `float` by value makes the function 18 bytes shorter.
  - 00514380: uniform `s.m[r][c]` in InvertRigid AND `a[1][1]` in the cell m[1][2] of the product; one of them alone does nothing. Try changes in pairs when both concern the same product.
- **Findings without a gain, do not repeat (PRs 2881 to 2884):**
  - 007b97d0: without the old Tn/volatile form it is 4 bytes short, because `cfg` stays in a register; the exe loads it again. 00969950: self-assigns go away before registers are given out. 007b6a20: an empty noinline destructor removes a call that the exe has.
  - 0070f0c0: a `double` step from a named float product gives the right `addsd`; the 1.0 and the old value still swap. 00b13700: the search loop's `t0`/`rot` share `[esp+0x18]` in the exe, in ours `[esp+0x4c]`.
  - 00bed6f0: `p = i - 1` stands in the body of the loop, a separate `--p` is wrong. 004c1a00: `Quat d0(b0); d0 *= a0` fixes the four rows of d0 but moves the problem to d1.
  - 008f7160: `blend` handed to Lerp directly adds 12 bytes, a named reference 8. 008befb0: storing `v[i][j].x` and reading it back puts the middle x into xmm3, but then all three stay in registers.
  - 0096c5f0, 0096ba50: names for single fields of `pose` or `b` make them worse. 0090f600: `hud->GetColor(selectedColor)` directly in the selected arm adds 32 bytes.
- **0054d0f0 98.4% to 100% (PR 2892), 0075cf20 92.2% to 100% (PR 2885), 00a6ecb0 57.9 to 61.8% (PR 2896), 0095bc00 to 96.1% (237 instead of 258 rows, PRs 2886 and 2897):**
  - Values are loaded back in the wrong order after a call (0054d0f0): copy the vector through a reference, the first field by name and the others in a loop: `const Vec3& rc = s.c; Vec3 c; c.x = rc.x; for (int i = 1; i < 3; ++i) (&c.x)[i] = (&rc.x)[i];`. A loop over all three backwards gives the right order too, but swaps the stack slots of x and z.
  - Run constcheck.py also at 100%: 0054d0f0 had four constants written as double that are floats in the exe (`0.59` instead of `0.59f`).
  - One virtual call used twice as an argument (0075cf20): write it directly in the nested call, `Award(vf32(), amount, zero, ...)`, and give the other amounts names; then the table is read once, into ebx. A pass-through helper around the call prevents that. `TeamId(previous) == team->id` loads `previous` into eax after the compare of the count.
  - End of a loop (00a6ecb0): the place of an independent statement decides registers further on; `phase ^= 2;` before the two sums put two spots right.
  - 0095bc00: `b < a ? b : a` instead of `a > b ? b : a` turns the operands of `comisd`. `n = -Min(...); g.x += n * u.x` (and the other three) also lined up a later block. The sum of `q2minus1` in the order 0, 3, 1, 2 took away more rows.
  - Several copies of one inlined helper, only some wrong (009e99e0, 00a014d0, 009fa290): list WHICH copies are wrong for each wording, not only the number of rows. The cause can be far away, even behind the block. Also try another order of the helper's parameters.
- **Findings without a gain, do not repeat (PRs 2886 to 2897):**
  - 009e99e0 (295 forms), 009ab6a0 (410), 00b09ac0 (534 more, over 50,000 in all): no single wording or flag helps; wrong spots move together.
  - 00987d80: `goto` to a common failure exit still merges the two `xor al,al`. 006ae9b0: `ctx->views->Data()` keeps the second load but not the unused first one.
  - 008befb0, 004c1a00, 00bed6f0, 0096c5f0, 0096ba50, 0090f600, 008f7160: the same forms as in PRs 2883 and 2884 were tried again with the same result.
  - 007b6a20: `Vec3 r; m.Rotate(r, Fwd())` lowers the rows from 366 to 334, but the function is 8 bytes longer. 00b13700: com1 before com0 turns the first `fmul`, but costs 11 bytes.
- **00514380, a hint from PR 2898 (its code is not installed: filler is only for full matches):**
  - The filler `Matrix* base = t ? t : t;` on the pointer to the world transforms lowers the rows from 84 to 72 (76.7 to 83.6%). So the exe treats that pointer as a value of its own. Look for natural code that does the same; a plain copy, a getter and a named pointer do not.
  - Each float constant takes the lowest free xmm register, and what is left over holds loads that move out of the loop. In 008befb0 the exe has fy in xmm5, 0.5 in xmm6, h*2 in xmm7 and the middle x in xmm3; `for (j < 3)` is needed for the three x offsets.
- **009ec730 78.2 to 79.4%, the first 518 rows exact and 179 instead of 363 rows with stack places (PR 2900); 0096ba50 to 97.0% (PR 2901); 009fd1f0 to 89.9% (PR 2905); 00671f90 2.6 to 4.2% (PR 2908):**
  - The wording of a loop condition decides the compare: `while (uDone < uFrames)` gives `cmp [mem], reg; jb`, `while (uFrames > uDone)` gives `cmp reg, [mem]; ja`. One change put five loops of 009ec730 right.
  - A helper can be right for ONE of its calls only: with `float* p = m_pCur; float* pEnd = m_pEnd; uRem = pEnd - m_pCur;` only for `m_pRing1[0]` the front of 009ec730 is exact, for all ten calls it is far worse. The original may have two versions of such a helper: try a change call by call.
  - Try a limit both ways: `x = (a < b ? a : b)` and `x = a; if (x >= b) x = b;` differ in the order of two loads (009fd1f0, 009ec730).
  - `const Vec3& axis = input.m[1];` as a named, used reference in front of the call put the order of the conversions in a later product right (0096ba50).
  - A copy of an `__int64` disappears; `cc.LowPart = c.LowPart; cc.HighPart = c.HighPart;` keeps the copy in two halves (00671f90).
- **Not C++, skip at once (PRs 2901 to 2909):** `mov eax, slot; jmp helper` (stubs for delayed loading, made by the linker), `__alldiv`, `__aulldiv`, `__allmul`, `__allrem`, `__aullrem`, `__allshl`, `__allshr`, `__aullshr`, `_ftol2`, `__alloca_probe*`, `__SEH_prolog4`, `__SEH_epilog4`, `__get_sse2_info`, the array constructor and destructor iterators with their `__finally` parts, and `wait; fnstcw; fldcw` guards (`_control87` is always a call). `_rotr` turns a register, never memory (004b5ca0).
- **Findings without a gain (PRs 2900 to 2905):** 009fd1f0: `uLeft -= n;` at the top of the loop is the place of the original (all rows to 1128 and all stack places fit), but then `uBlock` changes its register further down; whoever solves that has it. 008f7160: 0 to 48 numbers of filler never turn the last pairs. 0096c5f0: compare with insndiff.py, not with the number of sunk rows.
- **00c1f810 99.8% to 100% and 00a9e7f0 99.3% to 100% without filler, filler gone from 00a99380, 00a99500, 00a9def0 (PR 2911); 00be6010 92.5%, 29 instead of 44 rows without stack places (PR 2910):**
  - **ONLY OPERAND ORDERS LEFT? CALCULATE INSTEAD OF SEARCHING (00c1f810).** (1) List which symbol number each visible order needs ("number modulo 8 is 0"). (2) Measure for every natural wording how far it moves these numbers. (3) Add the shifts and keep the sums that meet all conditions. (4) Compile only those. A candidate that is still wrong shows a condition that is missing in the list. Shifts of wrappers and named references in one loop do not simply add up: measure them together. Try this on the functions above 99% where only pairs are swapped.
  - The exe holds uncalled copies of small inline helpers: compare your helpers with them, they rule out wordings. Exact for Havok 4.5: `getDiagonal` 00bdcaa0, `getNonDiagonal` 00bdcb90, `getNonDiagSameObjects` 00bdcd20, `buildJacobian` 00bdecc0, `applyImpulse` 00bf2950, `getNonDiagDifferentObjects` 00c1edb0, `calcRelativeVelocity` 00c1f0e0. Take them over as they are.
  - A vector whose y and z are numbered apart from x (00a9e7f0): a small helper copies the four words into a plain aligned `float[4]` and returns that as a vector.
  - Write neighbours of one original file from ONE common source: a wrong reading style shows in all of them at once.
  - A loop of two rounds and the same statements written out give the same instructions but other numbers: try both. A pair that is swapped only in the first of several equal calls means that a page of 32 numbers ends there.
  - A `setne` too many: the accessor returns `hkBool&`, not `bool&` (00a9a250).
  - 00be6010: `f(*in.a, *in.b)` loads b first, two named references load a first; a method of a small row struct gives other registers than a raw pointer; the order of the declarations picks the stack slot. Read the wrong places in context first, that found all three.
- **00a6ecb0 61.8% to 81.4%, 72 instead of 214 rows with stack places (PR 2912):**
  - Give the FIRST value a variable of its own when it is chosen before a loop that changes it: `first = ...; cell[first] -= ...; axis = first;`. One variable for both made an extra `lea` and rotated three stack slots.
  - A wrong frame size can hide a right wording: compare with stack places left out, and count how many different shifts there are.
  - Matched functions of the same class may hold the full version of a helper (00a58030 turns a point into grid cells).
  - cl orders a product by the copy that a helper returns, not by the local that was written; use the local directly if the order is wrong.
  - When a search ends with many changes, leave them out one by one: 5 of 24 were enough.
- **008f7160 97.7% to 100% with marked filler (PR 2914); 008befb0 98.0% unchanged, 526 forms (PR 2913):**
  - SECOND WIN FOR "CALCULATE INSTEAD OF SEARCHING", this time SSE2: about 100,000 blind forms found nothing, 600 measured ones did. Measure once per wording how all value numbers move (not the score), then compute the sum that puts every product in the original order.
  - The factors of an SSE2 product are sorted by value number, floats modulo 2048: number 4100 ranks below 1200. So two components of one vector can stand on different sides.
  - Steps that move numbers without code: one more nested helper gives its locals later numbers; reading a vector by index instead of by name moves its parts to the late group; min and max as macros instead of inline templates lower the locals by about 150.
  - 008befb0: a list of about 30 forms of the 3 x 2 offset loop that do not work is in log/hard_2354.tsv. Do not repeat them. Reading `p.y` or `p[1]` directly in `Set` puts fy, 0.5 and h*2 in the right registers, but x0 and x1 are then swapped.
- **0070f0c0 85.3% to 100% with marked filler (PR 2920); logs for 008befb0, 0096c5f0, 0096ba50, 009e99e0, 00514380 (PRs 2916 to 2919):**
  - A register looks wrong? Vary the blocks BEFORE it too. `if (jobs && g_game) { Game* game = g_game; ... }` joined a later `Finish(0)` with the register that holds zero; `if (jobs) { if (Game* game = g_game) { ... } }` gives the same test and leaves the 0 alone. That also made a `volatile` unnecessary.
  - cl puts a variable that is set once into the expression that uses it, and that decides which operand of `old + step` comes first. 56,000 plain rewordings did not change it; a variable set in two equal arms (marked filler) did.
  - Operand order of SSE2 products: count the wrong factor pairs instead of looking at the score. In a sum of two products the one with the larger `id1 + 2 * id2` comes first, modulo 2048. A `(double)` cast on one term moves the order of the whole sum.
  - 0096c5f0 and 0096ba50: forms with every operand in the right order exist (log lines), only the register kept in the second product is wrong, in both at the same spot. Look for one common cause.
  - 008befb0: the original loads only the MIDDLE of the three x offsets before the loop. Three columns written out, with the column number in a float variable and x, y through a pair, give all loop registers; only the order of the stores is open (log/hard_2383.tsv).
  - 009e99e0: small rewordings add up their wrong rows, pairs and groups of them are no way on. 00514380: do not repeat the 426 forms in log/hard_2358.tsv.
  - WHERE THESE LESSONS MAY HELP NEXT (not tried there yet unless it says so; open functions on Dec 29):
    - 00be6010, 00b09ac0, 00a9e7f0: they still have an empty `hkVector4() {}`. Take it out and look at the rows again.
    - 00c18080, 00c1f810, 00b09ac0 (only swapped pairs left): take the helper set of 00b0eb80 as a whole; scan the symbol count to 256 and look at each place by itself, then
      look for a small by-value helper such as `min2`.
    - 00b09ac0 (20 `goto`), 00bfc200, 00c11850 (9), 00b13700 (8), 00a6ecb0 (5), 00987d80, 00b99f33: labels often mean a wrong loop shape.
    - 00969950, 007b97d0, 0096ba50, 0096c5f0, 00514380, 007b6a20 (bones, rotations, movement): look for a matched function that does the same job and
      take its vector and matrix helpers as a whole, as 0095bc00 did with 00624010.
    - 00b13700, 006ae9b0: the low percent comes from a shifted address. Find the first stretch with another length before anything else.
  - BREAKPOINT IN THE BIG SOLVER FUNCTIONS: `__asm { int 3 }` in the `default:` case is allowed by the maintainer (Dec 29) in 00c0c220, 00bf6bb0,
    00c02460, 00bfc200 and 00c11850 only. Write it with `// INLINE ASM: Havok breakpoint` and the `PLAIN_CPP` branch as in tools/match/asmrule.py.
    It settles the ten one-byte types (549 rows of stack slots). 00c0c220 matches with it: use its text as the base for the other four.
    Everywhere else `__debugbreak()` stays the rule.
  - What it does not settle: the order of x87 operands (its math is Xbox 360 vector code).
  - Take filler out first. An `if`/`else` with the same content often stands where the original has a real test (00a7e430: the helper
    returns face, edge or miss there). Measure one structural change at a time.
- Log addresses as bare 8-hex digits (00681720), never with a 0x prefix.

## Flags

Default flags are now `/O2 /Gy /EHsc /arch:SSE2` (+ `/c /nologo`) = the game code's flags (all 54 earlier /O2 matches
still match with them). The library at 0x00b4xxxx-0x00bexxxx (odd addresses) wants `// FLAGS: /O1 /Gy` (sometimes
`/O1 /Oy- /Gy`, and `/GS-` when there is a local array/struct). If a function cannot match
with the default, you may try a file line `// FLAGS: ...` with other options, e.g. `/O1 /Gy`, `/O2 /Oy- /Gy`,
`/O2 /GS- /Gy`, `/O2 /EHsc /Gy`, `/O2 /Ob1 /Gy`, `/O2 /GR- /Gy`. Write in the log which flags matched (or which you
tried). This is very valuable information.

## Your final reply

One line per function: address, best score, seconds, compiles, flags, note. Plus anything you learned about how the
original compiler behaves (patterns that always differ, flags that changed something).

## PILOT RULES (batches named pilot_NN and big_NNN: bigger functions, Opus)

- If an earlier, weaker attempt exists in matched/ (same address), use it if it helps, rewrite freely, keep its file name. Otherwise create matched/<address>_<name>.cpp. big_NNN: your functions are `grep "^big_NNN	" matched/batches/big.tsv`.
- Budget: up to 60 compiles per function. Work structure-first: get the class/struct layout, locals with destructors
  (EH frame + state numbers), stack-frame size/alignment and calls right, then fix code shape top to bottom.
- Time each function (`date +%s`) and log as usual to matched/log/<batch>.tsv. Aim for 100%.
- Final reply: the log lines plus up to 8 lines of concrete compiler lessons (what source shape produced what code).

## NEAR RULES (batches named near_NNN: existing near-misses at 90-99.9%, Opus)

- Your functions: `grep "^near_NNN	" matched/batches/near.tsv`. Every one ALREADY has a file matched/<address>_*.cpp
  (header says what still differs). It is the work to beat, not a blank page.
- Before the first compile, collect everything known about the address: the file header,
  `grep -rn <address> NOTES.md matched/INSTRUCTIONS.md matched/log/`, and `ls matched/scratch/*<address>*`
  (earlier variants). If it is listed as a dead end, try only ideas that are genuinely new (a trick from a later
  lessons section, or one that solved the same family elsewhere): max 10 compiles for it, then move on.
- Never make a file worse. First copy it to matched/scratch/near_NNN_<address>_orig.cpp, then work on copies in
  matched/scratch/. Overwrite the file in matched/ only with a variant that check.py scores HIGHER (keep its file
  name). If nothing beats it, leave the file byte-for-byte unchanged.
- Budget: up to 40 compiles per function. Same method as PILOT RULES.
- Log one line per function to matched/log/near_NNN.tsv in the usual format, also when unchanged (score = the file's
  score after your work, notes start with `unchanged:` or `improved from X%:`). A batch counts as done only with a log.
- Final reply: the log lines plus up to 8 lines of concrete compiler lessons; say which trick moved which address.

## Learned from the Opus pilot (big functions, 2026-12-06)

- `lea ecx,[esp+X]` pointing at a parameter's slot before a thiscall = an empty local helper object
  (`Finder f; f.Find(...)`) that the compiler placed in a dead parameter slot. Locals also reuse dead arg slots.
- Count pushes vs `add esp`/`ret N` yourself: pushes not popped by a call belong to a later call; `fstp [esp]` into
  the same slots with one late `add esp` = `__cdecl` callees; a call with no `add esp` = `__stdcall`.
- `mov eax,[x]; or eax,[x+4]; je` = test of an `unsigned __int64` against 0.
- Float math with a double constant (0.5) goes through double (cvtps2pd/addsd/cvtpd2ps); an extra cvtpd2ps in the
  middle = a float temporary (e.g. inline `Vec3 operator+` returning Vec3). Operand order follows source order.
- Interleaved struct-copy loads/stores around argument pushes = struct passed BY VALUE as the LAST parameter of a
  `__forceinline` helper.
- `extern "C" __declspec(dllimport)` for Win32 imports (InterlockedIncrement etc.): they count as nothrow, which removes
  EH state stores; any callee declared `throw()` does the same. Never-returning callees need `__declspec(noreturn)`.
- COM-style `push eax; call [vt+8]` = `__stdcall` virtual. Function-local statics with ctors give the guard pattern
  (`test byte [guard],1; or [guard],1`); several statics share one guard with bits 1,2,4.
- VS2005 STL shapes (vector::_Insert_n with try/catch(...){free; throw;}) reproduce directly from the real STL code.
- A dead store (e.g. `comp = 0` after the last use) can still make the compiler keep 0 in a register (`xor ebx,ebx`,
  `cmp x,ebx`). 12-byte struct assignment under SSE2 = movq+mov; three separate field copies = 3x mov.
- macOS file names ignore case: name scratch variants so they differ in more than case.
- Compiles time out after 120 s (cl.exe is killed): if you see COMPILE TIMEOUT, simplify that variant.

## Learned in the campaign (2026-12-06, big_009-024)

- Two registers swapped and nothing else differs: wrap the expression in a tiny inline accessor
  (`long* Rc() const { return (long*)(p-4); }`) - this fixed an ebx/ebp swap that flags/order/types could not.
- Handle read twice through a pointer (`lea eax,[g+0x9c]; mov ecx,[eax] ... mov eax,[eax]`): `unsigned* ph =
  &obj->field;` and use `*ph` twice. Handle helper taking `const unsigned&` and indexing itself gives `add eax,4; [eax]`.
- Switch: case blocks are laid out in source order of the cases; copy the switch value to a local first if the
  original loads it before an earlier store.
- `new T(...)` with no EH frame: every member ctor in T's ctor must be nothrow (`throw()`); imported
  std::exception ctor calls need `/MD`. Put the exact mangled symbol on the `// FUNCTION: <addr> <symbol>` line when
  check.py scores the wrong (inlined) symbol.
- `and esp,-16` + `push ecx` frame with no visible aligned data: `__declspec(align(16))` on a local that lives in a
  register. A `char pad[N]` inside a local struct triggers /GS (use `int pad[N/4]`).
- Havok glue (collision-agent registration, hkBool-returning filters returned via hidden pointer) matches with the
  default flags when written from the stock Havok logic. zlib 1.1.4 (0x00bac000-0x00bbc000): `/O1 /Oy- /Gy /Gz`.
- Ghidra sizes are often too short (jump tables, trailing code): trust the "original N bytes" check.py prints.

- Third-party libraries in the exe, matched from their ORIGINAL source: zlib 1.1.4 (0x00bac000-0x00bbc000, all of it
  done; deflate_stored/fast/slow, deflateParams and _tr_tally were added 2026-12-17 by pointing `// FUNCTION:` at
  bodies already present in the shared deflate.c/trees.c files 00bb7fe4/00bb983c) and libpng (png_create_read_struct 0x00bac237, png_read_init 0x00bac31e, png_malloc 0x00bb0846), flags
  `/O1 /Gy /Gz`. Constant-table lookups only fold to immediates if the table is DEFINED with its real values in the
  file. Fixed-size memcpy -> rep movsd under /O1 needs `#pragma intrinsic(memcpy)`.
- Finding a constructor's/destructor's members: read the original EH data instead of guessing. The handler pushed in
  the prologue does `mov eax, FuncInfo; jmp ___CxxFrameHandler`. FuncInfo = magic 0x19930522, maxState, pointer to the
  unwind map of {prevState, funclet}. Each funclet is `mov ecx,[ebp-0x10]; add ecx,N; jmp dtor`: N is the offset of a
  member with a destructor. Read it from bin/Shadowrun.exe with tools/match/pecoff.py (`PE(...).rva_to_off`). Each
  top-level member with a dtor = one EH state; nested members/bases do not add states.
- `xor eax,eax; cmp [mem],eax; je ...; ret` at the top of a function (even a tail call) = an INT-returning function
  written `int r = 0; if (p) r = p->f(); return r;` (the original returns 0 on the null path). A void version or
  `if (p) return p->f(); return 0;` does not produce it.
- libpng 1.0.5 (with some later 1.0.x pieces and small game patches) is matched from its original source, 0x00bac0c4-
  0x00bb3e4d, flags `/O1 /Gy /Gz`. The game was built with LTCG: define constant tables in the file so constant-index
  reads fold; helpers that LTCG inlined need a `__forceinline` copy (plain inline is NOT inlined under /O1).
  `#pragma intrinsic(memcmp, memcpy, strlen, fabs, abs)` gives the inline rep cmpsb/movsd forms.
- Ghidra sizes are sometimes too short (a final `ret` cut off) or too long (run into the next function). check.py
  extends the original to your length when your function is longer and the next function starts later; put the exact
  mangled symbol on the `// FUNCTION:` line if the .obj has several functions.
- Small struct passed BY VALUE: `push ecx; mov eax,esp; mov [eax],imm` (or `sub esp,8; mov eax,esp; ...`) = the
  struct has a user-written copy ctor (`Tag(const Tag&)`), called as `f(sz, Tag(0x38))`. Without a copy ctor the same
  call gives `mov eax,imm; push eax`. A float arg built by `fld dword [const]; fstp [esp]` = an `extern const float`.
- Switch where one case does nothing: `case 2: return;` keeps the jump table; `case 2: break;` gives a sub/je chain.
- Range test `add reg,-6; cmp reg,3; ja` = `switch (x) { case 6: case 7: case 8: case 9: ... }`.
- THE GAME ALLOCATOR (global at 0x0153caa8, `[0x153caa8]`): its vtable slot 0xc is `Alloc(size, MemTag)` and slot 0x10
  is `Free(ptr, MemTag)`, where MemTag is a 4-byte struct PASSED BY VALUE. Proven template (32 matches, e.g.
  matched/0063fd80_*.cpp):
      struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
      struct Allocator { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
                         virtual void Free(void* p, MemTag tag); };   // Alloc is slot 3 (0xc)
      extern Allocator* g_allocator;
      ... Allocator* a = g_allocator; a->Free(this, MemTag(0x6a));   // local copy loads the global first
  Without the user copy ctor the tag is pushed as `mov eax,imm; push eax` (the error-wrapper family at 0x00712xxx,
  calling 0x73ee50/0x73ef20 with MemTag as LAST arg). Classes often wrap this in a class-level operator new/delete.
- CALLER whose callee takes args in registers (eax/ecx/edx/esi, cdecl cleanup or none): declare the callee
  `static __declspec(noinline)` in the SAME file with any plausible body; plain cl then gives it the register
  convention and the caller matches (the callee's own address keeps its own marker or none; its body need not match).
- `mov ecx,[g]; test ecx,ecx` where ours gives `cmp dword ptr [g],0`: the global is passed to an INLINE helper taking
  a pointer, e.g. `template<class T> inline void Delete(T* p) { if (p) { p->~T(); Free(p); } }` called as
  `Delete(g_obj)`. Immediate zero stores (`mov [x],0`, not a cached xor reg) also come from this inline-helper form.
- To learn which register carries which argument of a register-convention function, find its real callers: scan
  the exe for `E8` rel32 calls landing on the address; the `mov eax,..`/`mov esi,..` right before each call show the
  parameter mapping. Scratch file names must differ by more than letter case (macOS file system is case-insensitive).
- A "pointless" `mov eax,ecx` inside a loop, just before `ret`, is a RETURN VALUE (Ghidra often guesses void). The
  51.9% tree-walk family = VS2005 STL `_Min`/`_Max`: `Node* f(Node* p) { while (!p->left->isnil) p = p->left;
  return p; }` (`->right` at +4 for _Max; the isnil byte offset varies). See matched/005318e0_*.cpp.
- tools/match/ltcg.py now links functions with EH frames (EH symbols are no longer exported; stubs the code generator
  also emits are dropped).
- Register-convention static helper: which params land in which registers is decided mostly by the callee's BODY,
  not by position - write the real body first (00b7e6c3, 00b10f50, Havok writePointers). Reordering params did nothing
  in PR #252; "pointer params last" worked once (00b8386f) and changing one param type (`const float*` ->
  `const void*`) swapped esi/edi - try those after the body (corrected Dec 16, PR #252).
- Dead store kept in a ctor (+8=4 then +8=v): split the class: a base data struct WITHOUT a vtable sets the first value,
  the first polymorphic level sets the second (see matched/0073f2d0_*.cpp). One class always drops the dead store.
- A class with a vptr and a `double` member pads the vptr to 8: the first field is at +8, not +4.
- `new T` with an EH frame (state 0 store, null check, ctor call): T's ctor must be able to throw (not throw()) and T
  needs a class-level operator delete next to its operator new (see matched/0068a8a0_*.cpp).
- Unwind map lists locals with dtors but no dtor call on the normal path: first define the callee that takes the
  temp's address IN THE FILE as `__declspec(noinline)` with a real body (0055dab0, real map::operator[]) - plain cl
  then knows it as well as LTCG did; ltcg.py only if that fails (corrected Dec 16, PRs #1-#69).
- `mov ecx,imm; push ecx` for a constant arg: a 4-byte struct by value without a copy ctor.
- `bool r=false; if(...) r=true; return r;` gives the `xor al,al` form. A char[] pad in a by-value struct adds /GS: use int[].
- 0x00b4-0x00be functions with `push [esp+8]` (push from memory) need `// FLAGS: /O1 /Gy`.
- XUI message helpers (0xb7fb11/0xb7fb2c/0xb7fb72/0xb7fd9d, args in eax/ebx/esi/edi): write them in the caller's file as
  `static __declspec(noinline)` functions in the XUI SDK header shapes (XuiMessage = memset, cbSize=0x14, dwMessage;
  _XuiMessageExtra = pvData, memset, cbData; XuiMessageXxx __stdcall). See matched/00b824c4_*.cpp (/O1 /Oy- /Gy).
- Look for already-matched neighbours at nearby addresses first: sister functions share helpers and layouts.
- An EH "ctor_dtor" with a cookie push is often just a derived class's virtual dtor body (base dtor out of line).
- Ghidra size that is only a prologue (the next function starts right after): not scoreable, skip it.
- XUI family DONE (batch xui, 33 functions): XuiMessage = `__declspec(noinline)` member XUIMessage::Init(id) with
  `#pragma intrinsic(memset)`; wrappers /O1 /Gy, big callers /O1 /Oy- /Gy. Copy matched/00b7fb72_*.cpp or 00b84a8e_*.cpp.
- `f(x, b ? 0 : 1)` gives sete; the original's `push edi; jmp; push 1` needs `if (b) f(x,0); else f(x,1);`.
- Ghidra "void" functions that load the result into eax before a null test (`mov eax,[esp+8]; cmp eax,edi`) return it.
- "std::bad_alloc::ctor_dtor" with `or eax,-1; xor edx,edx; div ecx; cmp eax,sizeof(T)` = VS2005 std::_Allocate<T> with the
  game's operator new inlined: ALL of them are matched (generator matched/scratch/alloc_gen.py, template 00681e50).
- Local whose address is passed, stored in a dead ARG slot: by-value parameter of an inline wrapper (see 00635c10).
- `mov eax,ecx` as the FIRST instruction, then ecx reused as zero/scratch (`xor ecx,ecx; mov [eax+N],ecx` or
  `mov ecx,[esp+4]` source pointer) = the function RETURNS `this` (eax is the return register). Write `T* f() {...;
  return this; }` or `T& f() { ...; return *this; }` (operator=-style copies), or a real constructor. Ghidra calls
  them void. Batch zreg: 14 of 16 of these matched with just that change (e.g. matched/00608420_*.cpp, 00b9ad48_*.cpp).
  If a constant load is then scheduled too early, group the paired stores into an inline sub-struct `Set()`
  (matched/004bf990_*.cpp). No `mov eax,ecx` (e.g. a plain vptr+global store) = a void member, not a ctor.
- Matched files are READ-ONLY on disk (chmod a-w). If a write is refused, that file is already matched: skip it.
- Callee member of the same object: struct copied by value, then `lea eax,[ecx+N]; push eax; call` with ecx untouched = thiscall member (007e0f80/007e1040).
- Repeated identical inline checks (no CSE in original): use two accessors of different shape (if-form vs ternary), see 00940530.
- Adept::ReceiverDataMessageOf<T>::Clone family (`mov eax,[heap]; sub esp,0xc; push esi; push eax; push 0x10+sizeof(T)`): template 0050b6b0, generator matched/scratch/clone_gen.py (only T's size/type changes).
- An inline dtor whose callee may throw is never inlined: declare the free function (Mem_FreeOrRelease) throw().
- XUI 0x7xx register-ABI family (0x00b8-0x00b9): DONE by rec3 (114 functions). Generators: matched/scratch/rec3_xuigen.py, rec3_twins.py, rec3_gen2.py, rec3_notify_gen.py, rec3_caller_gen.py. Twins: compare bytes with call rel32 masked; a byte-identical twin of a matched file is a ready copy.
- Factory `alloc(size,tag); if(p) return p->ctor(g); return 0;` (cdecl, 40 bytes): template 0054f090, generator matched/scratch/factory_gen.py.
- check.py cut short by a bogus table entry inside the function: report it; the orchestrator fixes src/Shadowrun_exe_functions.tsv.
- VPTR ORDER RECIPE (vptr sweep, 10/12): a dtor `mov [esi],vt; mov eax,[esi+N]; test; je; Mem_FreeOrRelease; mov ecx,esi; pop esi; jmp base` is `virtual ~D() throw() {}` with an EMPTY body; the freed pointer is a member struct whose inline dtor frees it (`struct Buf { void* p; ~Buf(){ if(p) Mem_FreeOrRelease(p,g); } };`). Member dtors run after the body, so the vptr store stays first. Template 0050bfa0 / 007e5800; generator matched/scratch/dtor_gen.py. Trailing base vptr store after the free = base has an inline empty `virtual ~Base() throw() {}` (0093a880). Ctor: vptr then zeroed fields = member struct with inline zeroing ctor (00573130).
- Only files that say STATUS: MATCH are read-only. NEVER chmod a partial (non-MATCH) file; leave it writable so the next agent can edit it.
- NEAR-MISS LESSONS (near1, 31/47): ecx/edx swap in a thiscall wrapper where ecx is never written = callee is a thiscall MEMBER of the same object (this forwarded). eax kept live for no visible reason = the function returns it (out ptr, popped index, node, bool). Calls through a cast fn-ptr table load the slot into eax; a real `virtual` loads into edx. Two calls differing only in arg, each branch loading eax = one `f(p ? p->a : q->b)`. `js` = `!(x & 0x80000000)`. `shl dl,cl` = unsigned char param.
- `field = new T(this);` 138-byte shape (005bf150): T gets class-level inline operator new (Mem_AllocWithTlsHeap + throw bad_alloc on null) and operator delete; ctor without throw(). Sisters differ only in size / ctor / field offset.
- Ghidra's size in the TSV can be short (0082edf0: TSV 41, real 224). If the original asm has no ret at the end, get the rest from the repo root with `python3 -I -c "import sys; sys.path.insert(0,'tools/match'); import info; print(info.disasm_exe(0xVA, REAL_SIZE))"`.
- bad_alloc FAMILY DONE (ba sweep, 796 of 1266): ClassData registration `g = new D(WString(L"Ns::Name"), parent, ...)` (template 0046c080, generator matched/scratch/ba_gen_cd.py), _Tree/_List _Buynode, GameAlloc<T>::allocate, factories — templates in matched/scratch/ba_tpl/, filler ba_subst.py. WString(const wchar_t*) ctor must call a void Assign(). The game STL allocator: `p = Mem_AllocWithTlsHeap(n*sizeof(T), heap); if(!p) throw std::bad_alloc();` + stock VS2005 _Buynode bodies.
- XUI REGISTER-ABI FAMILY IN GAME CODE DONE (rec4, 595): static helper + Rec_Init + SetPtr in ONE file with a caller under /O2 gives the eax/ecx/esi/edi convention by itself. Callers of register-ABI callees: copy the callee chain into the file as `static __declspec(noinline)`. Generators matched/scratch/rec4_gen.py, rec4_cgen.py, rec4_mk2.py; ~170 unmatched second-level callers listed in rec4_callers2.txt.
- REAL STL HEADERS (er sweep, 44/44 _Tree::erase): register-allocation diffs in STL template code come from HAND-WRITTEN containers. Use the real VS2005 <set>/<map>/<xtree>/<vector>/<list> with `#define _SECURE_SCL 0`, FLAGS default + /MD, a game-style allocator (Mem_AllocWithTlsHeap / throw bad_alloc / Mem_FreeOrRelease), and a one-line user function `void Use(M& m, M::iterator it) { m.erase(it); }` carrying `// FUNCTION:`. The value type only needs size/layout (_Tree isnil = 0xc + sizeof(V) + 1). Templates matched/scratch/er_tpl724b.cpp, er_gen2.py.
- If only the prologue/first loads differ, brute-force the DECLARATION ORDER of the initialised locals with a small loop script (00576480: 4 of 24 orders gave 100%).
- A byte local read back as a dword: `union {char c; int i;} u;` reproduces `mov byte [esp],0; mov eax,[esp]`. Copy a pointer param into a local before a loop (`int d = dst;`) to move its save ahead of the loop test (0x4467c0 family).
- HAVOK (even addresses 0x00b4-0x00be): default /O2 flags, BUT a local with a dtor and no EH frame => `// FLAGS: /O2 /Gy /arch:SSE2` (drop /EHsc); x87 code => `// FLAGS: /O2 /Gy` (drop /arch:SSE2). `fldz; fst` chains = inline setAll(0.0f). `and esp,-16` frame with float temps = `__declspec(align(16)) T* p = &local;`.
- check.py stars EVERY relocation row, even equal ones. If a score is near 100 with no visible diff, run `python3 -I matched/scratch/rc_bad.py <file>`: it prints only the bytes that really differ (e.g. a frame 4 bytes short -> local buffer needs to grow).
- XUI CreateInstance FACTORIES DONE: 140-byte EH form (template 00414180, generator matched/scratch/big_169_gen.py, 10/10) and 61/64-byte no-EH form (template 0041a150, ctor throw(), generator matched/scratch/fac2_gen.py, 20/20). Only the allocation size and the hObj field offset vary.

## STL SINK-FILE SWEEP (stl batch, 1356 matched)
- To make the compiler emit real out-of-line STL instances, use member-function pointers in one file (`PF Use(){ return &M::clear; }`). Put many instantiations in one sink file, then score every function in the compiled .obj against every unmatched function of that length. Tools: matched/scratch/stl_sink.py, stl_sinkfix.py, stl_gen.py, stl_tpl_*.cpp.
- For `_Insert_n` with no EH frame, explicitly specialize the stock body without try/catch, with `__declspec(noinline)` `_Umove`/`_Ufill`. Do not use `_HAS_EXCEPTIONS 0` (`_Xlen` loses noreturn).
- The allocate call shows the allocator: `push 0; push n; call; add esp,8` is std::allocator with a Mem_FreeOrRelease deallocate. `push n; mov ecx,esi; call` is GameAlloc with a noinline allocate. No call means plain GameAlloc.
- A map key at node+0x10 means the pair is 8-aligned (the value holds an __int64 or double). `cmp si,[x]; sbb; sbb` is an inline wcscmp on a WString key.
- macOS file names ignore case: generated names must differ by more than case.

## TWIN PROPAGATION SWEEP (tw batch, 6294 matched)
- Twins are unmatched functions whose masked bytes equal an existing MATCH. Copy the template and substitute symbols; after every hand match, rerun the census (matched/scratch/tw_census.py) to pick up new twins.
- Deleting dtors: use a noinline ScalarDelete(flags) member, or placement new + `??_G`. `??_E` needs novtable plus new[]/delete[] used somewhere. A novtable derived class drops its own vptr store.
- Add /GS- when a function has a local buffer but no cookie. `#pragma intrinsic(memset/wcscmp)` in the 0xb7-0xbf XUI/CRT region.
- An empty helper object lands in a dead argument slot only when it lives inside an inline wrapper function, not as a plain local.
- Not yet matchable: Wwise inc/dec, and a tail jmp to a function that takes its argument in eax. Buckets with only 2 members were not swept.
- If our build has `cmov` where the original branches (e.g. 00ab5eb0, 00b5dea0), try flags without /arch:SSE2 (`/O2 /Gy /EHsc`), because /arch:SSE2 allows cmov. Untested.
- A frame with `and esp,-16` needs a `__declspec(align(16))` local whose exact size you take from `sub esp`; Ghidra's local size overshoots.
- The handle-table resolve pattern (0x11e8cf0, `sub esp,8; and eax,0xffff`) IS matchable (0077e050, 007ab5c0, 0080f810, 0058db80, 008ba5d0). Use a forceinline Resolve on a volatile entry. Pick the store order from the asm: if it stores e.obj, reloads the handle, then stores e.tag, write `e.obj = o; unsigned hh = h; e.tag = t;`; otherwise read the handle before both stores.

## HANDLE-TABLE SWEEP (hr batch, 293 matched; details in matched/scratch/hr_lessons.md)
- Wrong read order is the most common cause of a 50-90% score. If the handle is reloaded before both stores, use the "pre" order (`unsigned hh = h;` first). If it is reloaded between them, use the "mid" order (`e.obj = o; unsigned hh = h; e.tag = t;`).
- If this-fields are written before the handle load, wrap the handle: `struct Hnd { unsigned h; __forceinline Obj* Get() const {...} };` and call `hnd.Get()`. A plain member gets its load hoisted above the writes.
- An entry that is copied but never compared needs an explicit volatile copy block; an unused Resolve() is optimized away.
- For a handle array loop, use `unsigned* ph = &arr[i]; Resolve(&T[*ph & 0xffff], *ph)`. If the count is cached in a callee-saved register, write `int c = n;` before the loop.
- Tools: matched/scratch/hr_census.py, hr_gen.py, hr_twin.py, hr_tpl_*.cpp. matched/scratch/hr_q.txt lists 62 untried addresses for resuming.

## LESSONS FROM BIG 216-237 (Dec 7)
- Real virtual call = `mov edx,[vt+N]; call edx`; a cast function-pointer call loads the slot into eax.
- EH frame with only the pushed `cookie^esp` (no second /GS cookie): local buffers must be `int[]`, not `char[]`. Conversely, a /GS cookie with no visible buffer: add a member struct with `char d[N]`.
- `and esp,-8`/-16 frame with int-only locals: `__declspec(align(8))` / `align(16)` local struct - BUT if the original
  also uses ebp as a general register in that frame, the 8-alignment must come from the local's TYPE (a union/struct
  with an `__int64` or `double` member, `union { struct { Cache* c; int pos; }; __int64 all; }`): align(8) keeps ebp
  reserved as frame pointer (007d0780 56->84, 00723220, 008b1700 MATCH) (corrected Dec 16, PRs #132-#370).
- `pxor xmm0,xmm0; movq [x],xmm0` = `#pragma intrinsic(memset)` + `memset(p,0,8)`.
- `x <= 0` gives `cmp 0; jg`; `x < 1` gives `cmp 1; jge`. `id>=10 && id<=19` gives `lea; cmp 9; ja`. `!(f > c)` gives `comisd x,[c]; ja`.
- `x -= k<<3` gives `lea ecx,[8*k]; sub`; `k*8` gives neg/lea.
- Loop `add 4` before `sub edi,1; jne`: do-while with `p++` at end and `while (--i)`.
- Stored-then-reloaded field with odd store order: neighbour fields are `volatile`. A `volatile bool` copied to a local gives `mov al,[x]; cmp al,bl`.
- `if (p)` after `p->h` was read is dropped by /O2; keep it by reading through a reference: `const unsigned& h = p->h;`.
- Non-virtual class with `??_E`: class op delete/delete[] + `delete[] p` in the file; symbol `??_ET@@QAEPAXI@Z` on the FUNCTION line. Compiler-generated `operator=`: emit via `&T::operator=` with the mangled symbol.
- Forward-all-args without a tail call (`ret 0x18`): two dword args are one `__int64` param (blocks the tail call).
- Zeroed member then set from a global in order: member struct whose ctor is `a(0),b(0){ *this = g; }`.
- Store run with constants loaded too early: group vtable+byte pairs into an inline `Set()` on a small struct.
- Lock guard holding an iterator (dead member stores): the iterator is a field of the guard; a missing -1 state store after the guard dtor means the next call is `throw()`. A helper with an EH-state guard needs `__forceinline`.
- `if (r != 0) { ...; return r; } return 0;` vs early `if (!r) return 0;` changes which value gets the callee-saved register.
- Ctor stores interleaved with the vptr store: put them in the derived body in asm order with an empty base ctor.
- vector<E>::push_back sink template (0068c4b0) fits any element size. Messenger CreateMessage (`ret 4`) template: 00692490. Real VS2005 std::_Push_heap / vector<bool> need `_SECURE_SCL 0` + `/MD`.
- On x87: `b >= a` gives `test ah,1`; `!(b < a)` gives the NaN-aware `test ah,5; jp`.

## LESSONS FROM BIG 284-363 (Dec 7)
- /Od: stack slot order follows local NAMES, not declaration order; if slots are wrong, rename locals (fBase/fTo/fFrom).
- `push x` right before a vcall can be the argument of the NEXT call; count args per call first.
- Several pass-through params: only int ones get hoisted to callee-saved regs; bool/char are reloaded from the stack.
- Field reloaded at every use -> make it `volatile`; one `mov edx,[m]; cmp ebx,edx` -> read via `*(T* volatile*)&x` only there.
- One `float r;` result var + single return gives movss/store/fld on every path; several `return a;` give bare `fld [arg]`.
- unsigned->float under SSE2 still uses x87 fild (+2^32 fixup).
- `mov eax,ecx; sub eax,ecx; ... memmove_s` = real VS2005 vector::clear() (_SECURE_SCL 0, /MD, GameAlloc). `erase(Begin(),End())` for load order (args right to left).
- std::allocator _Buynode calling _Allocate(1,0) out of line: define the game's global operator new/delete inline in the file.
- Out-params `unsigned lo=0,hi=0; Read(lo); Read(hi);` when a reader's 0 result is spilled and reloaded.
- Tail call that jumps to the function's own start = /OPT:ICF-folded twin: declare an extern twin and call it.
- `int result=-1; switch{...} return result;` gives `or eax,-1` before the range check.
- Dropping /arch:SSE2 (`/O2 /Gy /EHsc`) removes cmov the original lacks (Havok, some game code).
- Lock guard `ScopedLock(CS* c){ cs=c; Enter(c); }` (Enter on the ARG) differs from `: cs(c){ Enter(cs); }`; copy from 004ed000.
- `lea r,[a+b+N]` base/index swapped: index as `const unsigned& k = ...` or a named `int w = b>>5;` local.
- ctor with no EH state for its last member -> the call after it is throw(). Last-declared member (destroyed first) has no state of its own.
- `float != 0.0f` literal gives ucomiss; comparing to `extern const float` goes via double.
- Thiscall that reloads the out-ptr into eax on every return = returns a 4-byte struct with a user copy ctor (hidden ret ptr).
- Pointer field must be reloaded after float stores: store through a struct field (`W{float f}`) so MSVC assumes aliasing.
- movq + `mov ax` copies = default copy of a 10/18-byte short-array (or `#pragma pack(2){__int64;short}`) struct.
- `lea; test; je; add r,K` null-checked base cast: do it inside an inline `const B* AsB(const D* p){return p;}`; two-step `&c->m` then convert gives `add;je;add`.
- `list.Push(new T(..))` duplicates the tail; use `T* n = new T(..); list.Push(n);`.
- `mode==2 ? Read(p) : Write(p)` with the push before jne = inline helper taking p once.
- NRVO by-value return: flag 0 then 1 at [esp+N] with an `&1` unwind funclet; ctor store position shows where `T r;` is declared.
- /O1 does not inline plain `inline`; use __forceinline. `#pragma intrinsic(wcslen)` under /O1 gives the lea/inc/inc loop. Locals in their own `{}` go into dead param slots under /O1.
- `if(!a) return false; if(!b) return false;` vs `if(!a||!b)` changes which block falls through.
- x87: the operand written first is loaded last (`y*y + x*x` -> fld x; fld y). `x > 0.0f` gives fldz/fcomp/test ah,5.
- `mov eax,reg; sub eax,1; je` (no cmp) = `switch(x){case 1:..;default:..}`.
- COM QueryInterface without null checks: `*ppv = (char*)this + 4;` (static_cast adds null tests).
- `new T(arg)` then unconditional delete with no null test = T's ctor is inline.
- `++it;` as the last statement in the body (while loop) puts `add esi,1` before the local's dtor.
- Under default SSE2 flags float math is done in double: `(double)a + b` keeps the sum unrounded.
- CRT/delayimp code starting `mov edi,edi`: `/O1 /Oy- /hotpatch /Gy`. `__SEH_prolog4` = C `__try/__finally` with /O1 /Gy.
- Havok getInstance().f(args): write it inline so TlsGetValue runs before the arg loads; helpers take `T* const&`.
- check.py score can drop to ~8% from a 1-byte shift: read the starred rows in rc_bad.py, not the percentage.
- rc_bad.py now writes a per-run .obj (rc_bad_<pid>.obj) and deletes it, so parallel agents no longer clash.
- Table size errors: the 70 known ones were fixed in src/Shadowrun_exe_functions.tsv on Dec 8 (incl. 00921a50 = 2848 with its jump table, and 00989825 merged into 00989789 __onexit). New ones: note `real size N (TSV M)` in the log comment; don't edit the table.
- Easy follow-ups: 0073e160 (XUIAlertCommand) needs the XUICommandData{size=4} base from 0073dfe0; 00980a20 drops the vptr from struct U (fields shift by 4); 0049a220 deque/RefPtr template fits Pool_TryAcquireSlot callers 0x492d90-0x4b5380.

## LESSONS FROM BIG 442-544 AND 949-960 (Dec 8)
Templates to copy first (most new matches were a copy of a sister file plus new offsets):
- Handle-table Resolve, "mid order": 0072f160, 00800b70, 004b2e50; "pre order": 007c5200, 00519a80. Most game logic that touches handles is one of these.
- CacheIter walk (an `__declspec(align(8))` iterator local gives `and esp,-8`): 004ec440, 0059bc90, 005ca2d0. Two iterators at function scope get separate slots (0058e550).
  Leave the align(8) OFF when something else already forces 8-alignment (volatile 8-byte HandleEntry, `unsigned
  __int64` Resolve locals, Vec3 by value, a double in a local struct) - it makes the frame 8 too big or costs ebp as a
  general register (00827820 58->100, 0082f840, 0078e2d0); use the __int64/double union when ebp must stay free
  (corrected Dec 16, PRs #70-#370).
- Factories `g = new T(g_classData)` (class op new = TLS heap + bad_alloc, class op delete): 004b4460, 004b2280, 004a2430.
- Serializers (chained Read/Write returning Stream*): 006dab70, 008347e0, 006be8e0. Stream Read/Write are THISCALL members of the stream (`mov ecx,[stream]; cmp [ecx+4],2; push; call`, no add esp), even when their bodies never touch ecx. Declaring them stdcall gives a stuck 95.3%.
- Havok: hkpWorld add/remove (queue the op when locked, otherwise lock/work/unlock inline): 00aa9d80, 00aa4990. hkArray: removeAt is `m_data[i] = m_data[--m_size]` (`add [size],-1` then reload); indexOf is inline, ending in `or eax,-1`. hkArrayUtil helpers are in 00bd9550; _reduce needs a separate newCapacity local for the imul operand order.
- Real VS2005 STL (`_SECURE_SCL 0`, `/MD`, GameAlloc): vector push_back/erase 005ec7b0, 007361a0; deque pop_front 0049a170; hash_map::clear 00604480; _Tree::_Copy 00689430.
Compiler / source lessons:
- `Audio_PostPlayEventName` is a thiscall on `g_audio`, not a cdecl with a global. This should fix 00753550 and 00711bb0 (both stuck on `cmp [g],0`).
- x87 math.h `fabsf` (store + reload temp) is the pattern in about 30 functions built without SSE2; see 00ae44d0. `(int)float` without SSE2 = fld + `call _ftol2`.
- Field reloaded / odd store order around a flags word: make the flags member `volatile` (this should fix 0047b200).
- XUI commands: an XUICommandData{size=4} base from 0073dfe0 (00415260, 004227e0). This should fix 0073e160 and 0073e1f0 ("original loads the 4 into eax"). The inline dtor needs Mem_FreeOrRelease `throw()` plus novtable to drop the vptr store.
- 00979cf0 is a third twin of 00979b30/00979c10 (Camera/Anim rotation mode, 216 bytes with the jump table).
- Switch case blocks come out in SOURCE order: write the cases in the layout order you see (e.g. 1,2,3,4,6,5,7,8,9). rc_bad only flags the jump-table relocs.
  Not under /O1: /O1 compare-chain cases come out in descending value order / split at the pivot (00b9e98b,
  big_1752); and an /O2 2-case switch lays out the higher case first while EH states follow source order - put case
  1's code above the switch with gotos (0050d340 34->80%) (corrected Dec 16, PRs #70-#131).
- A vcall arg loaded before the vptr: compute the arg into a named local first (`int p = s->f(); o->v(a,p);`).
- An index reloaded from `this` at every store: pass it to a `__forceinline` helper as `const int&` (a plain `inline` helper was not inlined).
- Game Vec<T>::SetCount(0) = `if(reserved<0)..; if(capacity<0) Resize`. Reserve takes `keep` as `const int&` and ResizeKeep takes it by value; any other combination changes the load order or the registers.
- WS (string) local copied from a member with `mov eax,[eax+0xe0]`: use an `explicit WS(char*)` ctor on `obj->name.s`; the `const WS&` copy ctor gives `add eax,0xe0`.
- An empty helper struct used only for thiscalls takes 1 byte: give it an `int d;` or every later offset shifts.
- Static zero Vec3 copied into members: `inline const Vec3& Zero(){ static Vec3 v(0,0,0); return v; }` + explicit memberwise operator=, empty default ctor on the member (ctor-init adds zero stores).
- `(float)(now+dt)` gives the cvtpd2ps/cvtss2sd round trip; `x = -v` is movss -0.0/subss.
- Memberwise float copies via fld/fstp = explicit `operator=` (emit it via `&S::operator=`); implicit copy gives movq.
- 16 zero bytes via pxor/movq = `memset` intrinsic on `int[4]`. `for(i<10) v |= b[i]<<i` is reversed into an add/or chain; that's expected.
- Placement new on a named pointer, with no placement delete, has no EH frame (007866d0, 00a97320).
- `xor edi,edi` used both as the loop's zero and as the return value: `int r = 0; for (...) { if (..) { r = ..; break; } } return r;`. Walk a table with a pointer (`for (const E* e = tbl; e->v; ++e)`).
- A value read back from the stack after a "ctor" call means it is NOT a ctor: `Color c; c.Set(0xff);` with Set returning this (0x4e8df0).
- Call `g->list.Count()` / `g->list.Get(j)` each time to get `lea ebp,[eax+0x1c]`; an `ItemList* l = &g->list` local gives `mov; add` and swaps registers. The same goes for `P* p = o->Get(); p->m.Find();` when you want `mov ecx,eax; add ecx,N`.
- A source pointer kept across `movss [eax],[eax+4],[eax+8]` means the Vec3 was passed to an inline ctor as `const Vec3&`. Identity values loaded from memory come from `extern const float g_one/g_zero`.
- An entry copied but never compared, then the handle reset: `volatile HandleEntry e; e.obj=a; e.tag=b; h = 0;` with `h = 0` written last.
- `if ((a&&b)||c) {X; return 1;} return 0;` with the c test after the return block: write two ifs that each contain X. The compiler merges the copies.
- Known stuck shapes (don't burn budget): vector::erase loops where the original does not strength-reduce p+1 (008e5680, 0093dcf0); commutative xmm role swaps (005ab770, 0080a8d0); `mov ebx,ecx` copy of a resolved handle (008493c0, 94.8%).

## LESSONS FROM BIG 961-1195 (Dec 8)
Templates to copy first (sister files):
- sr::*Change::vf02/vf03 encoders/decoders: 0094bc80 / 0094cfa0 (static LogSlot "stateofworldencode", then Ser); vf03 does Ser BEFORE the log. vf04 "stateofworldapply": 00949a40.
- XUISet*Command::vf00: 0073e380 (both it and 0073e280 stuck at 98.8% on one esi/edx choice for the Moniker source).
- Bot_* ctors: 008189e0 / 00817470 (gaia::State base 0x5b7f20 + Vec3::Max static). ClassData registration: 0046c080.
- Havok: hkLocalArray<int> 00b640a0 (no /EHsc, forceinline ctor/dtor); TLS stack-alloc 00bdac00 + stock hkArray::setSize; quickSortRecursive 00ac84d0; hkpWorld helpers 00aa6260.
- Real STL: std::_Med3 via std::sort + predicate (008386f0, family 0x838xxx-0x839xxx); map<K16,T24>::insert (00470360); set::insert with null-checked base casts (006a3840); list<HeapSection*,GameAlloc> (00bc7bd0).
- Wide/narrow string twins (004c94c0 <-> 004c95c0): copy the twin's expression shape (ternary lengths).
- Lazy log channel (g_log + GetCS + static LogObj): 0063d870 / 00662a30; read `LogObj* p = g_log;` early if the original does.
Compiler/source shapes:
- WS release that loads s BEFORE g_heap (was unsolved): nest the ifs and free through `inline void Free(void* p){ Mem_FreeOrRelease(p, g_heap); }` called as Free(s-4).
- `add [mem],k` read-modify-write: `*(volatile int*)&p->count += k;`. `add [eax+edi],1`: `(*(int*)(off+base))++` with a named int off.
- A param written back to its own arg slot: take its address (`int* pn=&n; *pn = ...`).
- If/else-if chain gives `cmp;jne` chains; switch gives `sub` chains. Jump-table entries all hitting one `return 0`: give each case its own `return 0;` (tail merge runs after lowering). Exact case set decides pivot/clusters: brute-force small variants.
- A switch where every case pushes a constant to one shared call: `s->Play(K); break;` in each case (the compiler merges them).
- Shared epilogue for several returns: one result var + single `return r;`, set before the early test.
- Null-test-first layout: `if (!IsValid()) {...; return;}` through an inline bool helper.
- `bool r=false; if(a>b) r=true;` gives `xor bl,bl; comisd; jbe; mov bl,1`. `unsigned short f > 0` gives jbe; `!= 0` gives je.
- Floats: an int-returning rand gives cvtsi2ss (unsigned gives fild + 2^32 fixup). FLT_MAX literal `3.402823466e+38F`. `fabsf(a) > fabsf(b)` with #pragma intrinsic(fabs) gives the cvtps2pd/andpd/cvtsd2ss/cvtss2sd/comisd pattern. #pragma intrinsic(wcslen/memset) only works AFTER the declaration (include the header).
- x87 Havok operand order: bind operands as named const refs at the top, in a set order (`const hkVector4& jB = jac->angB; const hkVector4& bA = b->ang;`); use x,y,z,w members, not float v[4]; write math as __forceinline members; local float* p/q pointers fix fadd order (00c21be0).
- Mixed SSE/x87: a sqrt result stored before a call and fld'ed later = store into a local struct field, read back once via *(volatile float*)&v.z.
- `new T()` with no EH frame: T's ctor `throw()`. EH state missing for the last member: the calls after it are throw(). Members whose inline dtor only frees: Mem_FreeOrRelease declared throw().
- A store run in a ctor: real member sub-objects with ctors, then volatile body stores, then plain trailing stores. A byte zeroed before the vptr store: data in a non-polymorphic base, vptr class derives from it.
- A field zeroed right after an inlined member ctor = its own member struct with a zeroing ctor.
- Vector delete count at [data-0x10] = element type is align(16). `and esp,-16` with no stack use = one align(16) float local held in a register.
- /GS shadow copies of params appear mainly for POINTER params (declare void*, not int: 004d6850 22->95, 0067bb30
  18.8->100), but follow how a param is USED, not only its type: a GS copy shared with a float out value =
  `Get(h, (float*)&h, &y)` (00a405e0); an opaque `int` context param drops its copy (corrected Dec 16, PRs #70-#370).
- Register-arg callees (esi/eax, ecx/esi/edx/edi): `static __declspec(noinline)` in the same file; LTCG-preserved edx across a call: a same-file `__declspec(noinline)` callee with a real (read-only) body is usually enough WITHOUT ltcg.py - cl knows its exact clobber set / mod-ref (004d5f90 edx, 004aa420 ecx, 006a3a00 41.8->100, 0077adb0 20->100); keep the callee extern when the original spills xmm around the call (PR #359) (corrected Dec 16, PRs #70-#370). CONFLICT, unresolved: PR #255 put the noinline callee in an anonymous-namespace struct and it worked; PR #340 reports an anonymous namespace LOSES the effect (use a normal exported noinline member). Try the exported form first, then anonymous. ltcg.py needs the mangled symbol for EH functions.
- Dead-arg-slot reuse depends on the other dead-slot locals' sizes and scopes (give an empty helper an `int d;` and its own {} block).
- Mis-labelled "std::bad_alloc::ctor_dtor" is often a member that inlines `new T(...)` (put the mangled symbol on the FUNCTION line).
- Code that reuses WS::operator=(const wchar_t*) (0x467860) results: `a = (b = L"");`.
- objdump stops at `$LN` labels after a jump table: matched/scratch/big_1030_full.py does a full-section disassembly.
Known stuck shapes: one esi/edx choice in the XUISet*Command family; `mov ebx,[arg]; mov eax,ebx` switch copy (007d9d40); XUI vf03 identical-tail merge choice (00432700); State_* ctor constant rotation (00840c50); this/id esi/edi with a base at +0xe8 (008c1840); SIB base/index order (004ffa60); D3D9 ebx/ebp (00678da0).
Table size note: 00c19c40 is really 6975 bytes (x87 solver interpreter, skip).

## LESSONS FROM THE 2-MEMBER TWIN SWEEP (tw2, 425 matched)
# tw2 lessons (2-member / orphan twin buckets, 2026-12-07)

## Tools (all in matched/scratch, batch prefix tw2_)
- tw2_census.py / tw2_plan.py / tw2_subst.py: copies of the tw_* scripts with this batch's skip list and log
  (matched/log/tw2.tsv). tw2_subst.py adds: a uniform constant shift (all differing constants have the same
  delta, e.g. a member at +0x2e0 vs +0x2f0 so +0x2e4/+0x2e8 are not literals in the template) now substitutes just
  the literal one; `--retrylit` retries every earlier "const not literal in template" line (23 new matches).
- tw2_queue.py: orphan buckets of 2-3 eligible members, biggest first (skips the LTCG handle-table shape).
- tw2_sink.py: generic sink. `TW2_SET=<set> python3 -I matched/scratch/tw2_sink.py [tagfilter]` compiles generated
  sources, scores every .obj function against every unmatched eligible function (same length, or shorter TSV size
  extended up to the next function), then writes check.py-verified MATCH files. Sets: (default) nested STL
  (vector/list/map of vector<E>, WS refstring, structs), 2, 3 (WS with inline operator=), arr (custom Array<T>),
  sarr / sdt (structs holding Array members: implicit operator=, ctor, dtor), sort (std::sort & heap helpers with
  function-pointer predicates), vb (std::vector<bool>), dq (deque). TW2_FLAGS overrides the flags (arr/sarr/sdt need
  the default flags without /MD).
- tw2_arrhead.txt: the game's custom array template (see below).

## Compiler / source lessons
- vector<vector<E>> and vector<struct holding WS/vector> instances were never in the STL sink: the nested sink
  found ~40 of them on the first run. A 16-byte element whose copy-ctor is a call = an inner vector.
- WS (refcounted string, char* with the count at s-4): operator= is `release; s = o.s; addref; return *this;`
  with no self-check, release written exactly like the dtor (`if (s != 0 && InterlockedDecrement(Rc()) == 0)
  Mem_FreeOrRelease(s - 4, heap)`). With it inline, std::copy/copy_backward/fill<WS*> match directly.
- GAME CUSTOM ARRAY (0x4010e1 = operator new[](size, AllocDesc&), desc 0x11e86e0 or per-type descs - the desc is
  a masked relocation so any extern works): `template<class T> struct Array { T* data; int capacity; }` with
  __forceinline Resize(n) { if (n == capacity) return; if (n > 0) { T* nd = new (desc) T[n]; if (data) {
  int c = keep < capacity ? keep : capacity; while (c) { --c; nd[c] = data[c]; } delete[] data; } data = nd; }
  else { delete[] data; data = 0; } capacity = n; }, a global inline operator delete[] -> Mem_FreeOrRelease,
  Grow(i) { if (i >= capacity) Resize(i + 1); }, copy ctor (src cached inside the if), fill ctor (const T&, int),
  Append, serializer `ar >> a` (Read is vtable slot 6), forceinline operator= (else branch only when data != 0).
  `Vec<T> { int count; int reserved; Array<T> arr; }` PushBack returns the index and passes the OLD count as the
  number of elements to keep. Element copies: a float member copies with fld/fstp even under /arch:SSE2; implicit
  struct copy gives movq, so float structs need an explicit memberwise operator=.
- Struct dtors with Array members and no state store between members: Mem_FreeOrRelease must be throw().
- Element type variety matters more than container methods: 1 template + ~80 element types gave ~60 matches.
- Hand-matching big float functions (500+ bytes) within 10 compiles rarely finishes (best 80.7%); the sink route
  is much better value. Prefer: identify the template once, then sink it over many element types.

## Session 2 lessons (net heap / factories / statics)
- NET HEAP TAG PATTERN: `mov ecx,[0x153caa8]; push ecx; mov eax,esp; mov [eax],TAG; ... call [vt+0xc]` is
  `g_alloc->Alloc(size, Tag(TAG))` (Free is slot 0x10) where Tag is a by-value class WITH A USER COPY CTOR:
  `struct Tag { int v; Tag(int x):v(x){} Tag(const Tag& o):v(o.v){} };`. Without the copy ctor you get `push TAG`.
  Load the allocator into a local first (`IAlloc* al = g_alloc; al->Alloc(...)`).
- Factories `new D` through a class `operator new(sz){ return g_alloc->Alloc(sz, Tag(t)); }`:
  * no EH frame in the original -> declare only a NON-usual class delete (`operator delete(void*, Tag)`), or build
    without /EHsc; * EH frame + state store -> a usual `operator delete(void*)` that calls Free.
  * Global `call [imp]` operator new -> class-level `__declspec(dllimport) static operator new/delete`.
  * Placement new without EH -> own `operator new(unsigned, void*)` with no matching delete (not <new>).
- In an EH function, a direct `al->Free(p, Tag(x))` saves esp for the Tag temp (`mov [esp+N], esp`); calling it
  through an inline helper (`void Clean(){...}` then `~S(){ Clean(); }`) removes that save.
- Store-order clues in inlined ctors: a member stored AFTER the vptr is a sub-object with its own ctor (e.g.
  `struct Ty { int v; Ty(int x):v(x){} }` or the {0,0x80000000} handle `Hd`); a plain member init is stored before
  the vptr. A field set in a base ctor BODY (`SB(){ f = false; }`) lands after the base's own members. Moving a
  member into the template base also moves it before the derived vptr.
- Null-checked base cast copies (`X* x; Id* p = x; d->id = *p;`) give the `test; je; add ecx,0x48; jmp; xor ecx,ecx`
  shape seen in all the Netlib address/user-id factories.
- Intrusive list PushBack: `Node* tail = head.prev; Node* h = &head;` (that order) gives the original register use;
  `h` first swaps ebx/esi.
- Reading ctor push order: replay the `[esp+N]` loads with the running push count to recover permuted ctor args.
- Function-static vectors: `inline const V& Get(){ static V v(a,b,c); return v; }`; any non-zero literal
  byte-matches (constants are relocations) BUT write the value the original's .rdata holds - a wrong constant is a
  wrong decompilation check.py cannot see (corrected Dec 16, 00566ef0); equal literals share one register like the original. Use 0.0f where it uses xorps.
  A static initialised from a call needs the callee `throw()` to drop the EH frame.
- sr::State_* float code: `x *= 0.95; if (x > 0.1f)` only matches with `/fp:fast` (default compares in double).
  Worth retrying other float partials in sr::State_* / Bot_* with /fp:fast.
- tw2_save.sh now refuses when ANY matched/ADDR_*.cpp is MATCH and writes into an existing partial's file
  name (other agents match the same addresses concurrently; two duplicate files were caught and removed).
- Generators written this session (matched/scratch): tw2_genfac.py (net address/user-id factories),
  tw2_genmsg.py (PipeMessage CreateMessage), tw2_genmsgr.py / tw2_genmb.py (MessengerMessage create-from-stream),
  tw2_gendd.py (deleting dtors with class delete), tw2_genlist.py (intrusive list PushBack), tw2_genser.py
  (Serialize: Base::Serialize + mode==2 ? Read : Write).
- Unsolved shapes: WS member release that loads s BEFORE g_heap (00692ff0, 00697af0), zero kept in ebx
  (0066aed0 - solved, corrected Dec 16 PRs #1-#69: zero stores after an `if (buf == 0) {...}` block run on every path
  and pin 0 in ebx; an early `return` inside the block gives immediates), deleting dtor without vptr store, AkArray::AddLast fail-block placement (009977c0).

## UNROTATED TOP-TEST LOOPS (Dec 9, verified on 006ef700 70.8->96.2%, 00646030 36.4->97.9%, 00660c30, 00b3a670)
If the original keeps a loop's test at the TOP (`cmp i,N; jae exit; ...body...; jmp top`) and every C loop form you
write gets rotated (test moved to the bottom), write it with an hkBool-style flag:

    struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} operator bool() const { return m_bool != 0; } };
    hkBool done = false;
    do { if (done) break; if (!COND) { done = true; continue; } BODY; } while (true);
    // or: do { if (done) break; if (COND) { BODY } else done = true; } while (true);

- The flag is set to a constant and the loop exits at once, so cl threads the flag away completely: no flag byte is left,
  and the loop keeps its top test (even a known-true first test) and the `jmp` back.
- If the flag is set conditionally and the loop does NOT exit right away, the flag stays in memory as a
  `cmp byte [esp+N],0` test (00b3a670). Use that form only when the original really has that flag byte.
- Plain bool, volatile bool, a struct counter, while/for/goto/continue and LTCG all still rotate.
- If the condition shares a load with the body and the original reloads it, read it in the body as `*(volatile T*)&field`.
- Sister functions with the same loop shape (not yet retried): 00710190, 007116a0.

## LESSONS FROM BIG 1669-1688 (Dec 9)
- Two registers swapped across a whole function (a param in esi vs edi): change the param type int -> void* first (0068c540).
  Also try `const int& k = i` as an index (fixed SIB base/index swap in 0079d5c0).
- A thiscall forwarding two dwords with `call; ret 8` instead of a tail jmp takes one `unsigned __int64` param (0066a630).
- Field compared from memory then reloaded for a call arg: plain read in the `if`, `*(volatile T*)&field` only in the arg (0042ce70).
  Same trick restores a reload of a ring-buffer tail/head (00656e30, 00646030).
- Lazy-log global loaded before unrelated stores: declare it `static` (00662330).
- Virtual call on a local or global object gets devirtualised: call through `Stream* st = &f;` or `((Svc*)(void*)&g)->f()`.
- Field loaded before the param (`mov eax,[esi+N]; cmp ebx,eax`): `int t = field; if (id == t)` (0042cd00).
- `if (n == cap) return;` vs `if (n != cap) {...}` changes shared tail-block order in inlined resize (004d0580).
- Ctor arg evaluated before the constant pushes in a new-expression: wrap it in an inline helper (007ae4d0).
- Class op new inline + throws bad_alloc: compiler drops the null test after new; ctor `throw()` + non-usual `operator delete(void*,int)` removes the EH frame.
- `memset(&p,0,sizeof p)` with `#pragma intrinsic(memset)` gives `movq [s],xmm0; mov [s+8],0`; `= {0}` loses the +8 store.
- Byte/data stored before the vptr store: data lives in a non-polymorphic base declared FIRST (`struct E : Data, Poly`).
- Store after an if/else in a shared tail with wrong regs: write the store at the end of both branches (00781f80 66->93%).
- A call with `push; call` and no `mov ecx` among thiscalls: the callee is static __stdcall.
- Cleanup block placed right after the first failing test: write the cleanup twice (`if(!v){Free;return;} ... if(r<0){Free;return;}`) (00b99d8d).
- VS2005 /O2 auto-unrolls counted loops x4 only if the count is in a local (`int n = p->count;`).
- Count-down loop `for (int i = w; i > 0; i--)` gives `sub esi,1; test; jg`; count-up gives `xor edi,edi`.
- Two-array Vec4 global inits: inline `Vec4::Set(x,y,z,w)` on an array of globals, not separate float stores (004b4b10).
- DEAD ENDS (don't brute force): switch-case tail merging that depends on register allocation (008efe30, 007a0950);
  temp-register naming in the 2nd of two identical inner loops (008c2610, 008c5620 at 97.6%); inline-asm FPU guard family (00671bd0/00671c50/00671f90).

## LESSONS FROM BIG 1689-1698 (Dec 9)
- Whole-function register rotation one step off (every lea uses the next register): one temp too many/few earlier;
  add/remove a local like `World* w = g_world;` (0093a530). A global loaded into ecx (6 bytes) instead of eax: read it through
  an inline accessor `Grid* G(){return *grid;}` (005ea660).
- Array data pointer cached in a register across calls: `__declspec(noalias)` on every later callee (00bc3f40). LTCG doesn't.
- /GS shadow copies of params at entry (with a char-buffer local): those params are POINTERS; declare them void* (004b3aa0).
- /O1 XUI cleanup: give each failing test its own `{Reset(&v); return r;}`; cl merges them after the first test (00b803d3, 00b99d8d).
- Min with a register-naming diff: write it macro-style with the expression repeated in ?: (00baf822).
- Havok x87: min/max helpers and hkVector4 helpers need __forceinline; setSub4 as a 4-iteration for-loop removes operand ranking
  in later x87 multiplies (00b3a270); `int i = 2; do {...} while (--i >= 0);` keeps a 3-column loop rolled (00b3d020).
- Havok rdtsc timer slot reused later: plain local with volatile accesses, not a volatile local (00a6dda0).
- Hand-written vector _Tidy: free through an inline `alval.deallocate(p,n)` (008a73f0).
- Lock guard whose EH state store follows find(): the guard holds the iterator and calls find in its ctor (004b7c10).
- Locals in dead param slots follow the order of their initialising statements (006eb080). CONFLICT (Dec 16): big_839
  found the local that takes a dead param slot depends on its SIZE, not declaration order (006b1950); family 2
  measured use counts (see RULES FROM THE DEAD-END FAMILY STUDIES). Sink all three orderings.
- `cosf()` under /arch:SSE2 forces the whole chain to x87; write plain float code with double constants (006eb080).
- Mis-labelled "std::bad_alloc::ctor_dtor" near 0xbd0xxx: `new float[n]` image transposes, no /arch:SSE2, /MD (00bd03d0, 00bd0550).
- Templates: Pool_AllocNextSlot family -> 0055c5f0; Quat_Multiply family -> 0047cb20; sr::*Model::vf02 -> 007e2030;
  queue XxxChange family (0x94f-0x951) -> 0094fc40; OrderFormsrEvent spawners -> 00880c00; CacheIter diff walks -> 00881120.
- DEAD ENDS: register-priority swaps unaffected by types (00781f80, 008736b0, 0066c9a0, 00acd2f0, 00b0d030, 004cd660);
  0087f7d0 vcall arg-load scheduling; 00a6dda0 hkBool slot sharing; 00b3d020 temp slot sharing (frame 16 short).

## LESSONS FROM BIG 1699-1708 (Dec 9)
- Shared `return false` block right after the LAST of several early tests: `bool ok=false; if(...){... ok=true;} if(!ok) return false;`
  (00891b20). Separate ifs put it after the FIRST test (see the duplicate-cleanup lesson above).
- Lazy-log pointer `mov eax,[g]; ... mov edi,eax`: make it an extern global, not a function-local static (00947940).
- Constant 0 kept in ebx across a switch: write the shared cleanup out in each case instead of goto (0043e1d0).
- `~T() throw()` drops the `state=-1` store before a local's dtor call.
- State_* ctor stores regrouped: write each as `{ float& q = field; q = K; }` to keep source order (00801530; try on 00822720, 0083f7a0).
- Float compare in double with xmm roles swapped: flip it (`e->time < t` instead of `t > e->time`) (00886390).
- `!x ? A : B` vs `x ? B : A` flips the jcc after `cmp [x],0` (00947ca0).
- Ghidra "void" function keeping out in eax throughout: it returns the out pointer (00514e10).
- Load order of `cellExpr->Method(args)`: pass the pieces to a __forceinline helper; its PARAMETER ORDER sets the scheduling (005dbb80).
- Havok containers whose getter calls come before constant pushes: inline template wrappers (`hkStringMap<T>`) over the base (00b4c6e0).
- x87 cofactor inverse: write the setCross calls as a loop over (i+1)%3,(i+2)%3 (00c1b8c0 55->94.7%).
- `if (old > n)` + loop guard both kept: use the unsigned short param directly, not an int copy (00543ec0). A __forceinline helper
  can exhaust the inline budget so `inline operator new[]` stops inlining: make it __forceinline too.
- Variable-size alloc: placement `new (Obj::Alloc(len + 0x38)) Obj` with a static inline Alloc (0047baf0).
- Version compares `cmp ah,N`: `union { unsigned d; struct { unsigned char lo, hi; } b; }` from a stack slot (005786f0).
- Jump-table / small switches may lay cases out in REVERSE source order: check the layout and reorder cases.
- Templates: Elemental *Primitive::vf13 -> 00575ee0/00576c90; sr::*Change::vf02 encoders -> 0094be80; queue-change with handle
  check -> 0094f840 + ResolveMid; Net_Send*/Stream_Write* twins 0x7204xx-0x7209xx and 008ea550; half floats via D3DXFLOAT16 (00885d70).
- DEAD ENDS: 0087f300/0087f7d0 Make() vcall arg-load vs vptr scheduling; 00bd06d0 w*d*h reassociation; 00433760 cmp byte,0 vs
  zero register; 005786f0 `cmp bh,N` on a register-held union; State_* xmm0/xmm1 constant preload rotation.

## LESSONS FROM BIG 1890 (Dec 10)
- A local whose address went to a call is later kept in a register across another call and into its inlined dtor (the original had
  LTCG info): `__declspec(noalias)` on the callee that took the address, here varargs FormatWideStringAlloc 0x412400. It also fixed
  which local got the dead param slot (00712f80 49.7->64.8%). Extends the noalias lesson of 00bc3f40.
- Scratch registers rotated one step (ecx,edx vs eax,ecx) and the last field loaded into its own pointer's register
  (`mov esi,[esi+14]`): read the fields through inline accessors, `p->Id()` not `p->id` (00712f80 64.8->87.3%).
- WS dtor release that loads s before g_heap: `if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); }` with inline
  `long* Rc()` AND `inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }` (00712f80: 60% without Rc(), 87% without Free()).
- `xorps xmm0` scheduled BEFORE the vptr store in a ctor: zero plain ints one by one in the init list. Grouping them as nine 2-int
  members puts it after the vptr store, 97.8%; 3-, 9-, 18-int or __int64 members also match (008b42c0).
- Obfuscated-field loop pushing (a, b, 0) to 0xbbb56c: inline member `Set(unsigned v) { Ordinal_5021(a, b, v); }` on an array of class
  members; the eh vector ctor calls come from plain member arrays. Template for the class family: 00976ed0.

## LESSONS FROM BIG 1893 (Dec 10)
- `cvtss2sd xmm,[esp+N]` reloads of a local after its address went to a call (ours: movss + cvtps2pd): the original had LTCG info on
  the callee. Define the callee in the same file as `__declspec(noinline)` taking const Vec3*; that also gives the final cvtsd2ss.
  Declaring it noalias does not work (005f19a0, float part only). Untested: 005ea290.
- `mov edi,[edi]` with the next temps in eax (ours: ecx/edx): read the field through an inline accessor, `path->Str()`
  (0075a3e0 59.6->100%). Same trick as 00712f80.
- `if (!res.IsValid()) {..} else {..}` with an inline bool helper puts the failure block first (je/ja); a direct `a == 0 || b <= 0`
  moves it to the end (0075a3e0).
- `Elem& n = data[i+1]` keeps `add eax,1`; binding the Vec3 member instead folds it into +0x38 (005f19a0).
- Templates: handle Resolve + IoResource + ErrorLog -> 0075a3e0 / 0056d440; ClassData -> 0046c080, with `new Vec3[3]` 006d16f0 (/MD).
- DEAD END 005f19a0: constant 1 kept in ebx for guard + idx+1. Statement order, lock guards, loop wraps, dead stores and LTCG all fail.
  (corrected Dec 16, PRs #1-#69: constant 1 in a callee-saved reg IS source - one result variable initialised to 1 and
  cleared on the other paths with a single `return r;` (00bc8720, 004339d0); retry 005f19a0/00b12170 with it.)

## Lessons from 2026-12-14 (big_2503-big_2551)
### big_2503
- Constant (e.g. mulsd [0.0]) where a local field should be after d.Length(): original had LTCG - define callee in same file __declspec(noinline) so constant propagates (005c1c90 77->97%).
- Dot products: write x,y,z in plain order; cl evaluates the 2nd product first.
- Function-local static guard order = order statics are first touched (static eps before zero-vector accessor inside one forceinline helper).
- Havok FPU x==x NaN mask with two fld [mem]: compare through `const volatile hkVector4& v = *this`.
- Mask ANDs: named locals first (c0=a.f(); c1=b.f(); setAnd(c0,c1)) gives `and eax,ebx`; args evaluate right-to-left.
- x87 `fld s; fld st0; fmul [x]`: pass scalar as by-value hkSimdReal struct (frame slots shift by 4).
- Unsolved: field copies into two Vec3 locals with late zero stores (~20 variants).
### big_2506
- Flag tested `cmp byte` but pushed as dword w/ own 4-byte slot = union{bool b; int i;}: SerBool(&u.b), pass u.i.
- Duplicated test/je/jmp blocks = explicit gotos, not ?: or bool temps (those give sete).
- Fields loaded before a vcall arg of varargs log: named locals; decl order picks spill/callee-saved reg.
- Two serializer count locals sharing a dead arg slot: reuse same `n`.
- Unsolved 0074de10: original gives 5 block-scoped lock guards + 3 iterators distinct slots; VS2005 /EHsc shares; /EHa unshares but adds state=-1; LTCG-inlined non-inline RemoveCb also unshares. Scratch big_2506_wl_*/lt*.
- Dead stores of const int counts[4] kept only when the array is inside an inline member fn.
- `mov al,[p+0x61]; test al,al` polling loop = volatile bool member.
### big_2511
- Long serializer chains: script them from asm (one F(n) per lea/push pair); beware lea/push order flips.
- Big ctor `mov eax,imm` before vptr store goes away if the int member is a one-field struct with its own ctor.
- Byte member inits after a later lea/push: make the two bytes one sub-object with inline ctor.
- Pin a body store cl moves past push/add esp with ref form `{ T& q = field; q = v; }` on ONE chosen store.
- Ref form on double/float keeps order but not the early xmm1 constant load (open, 007111e0).
- Member list from the unwind map (FuncInfo) works for big ctors.
- Dead end: x87 hkVector4Util::transformPoints (0xaf2690/0xaf2980) column load vs fmul [c].
### big_2508
- `mov edi,[edi+N]; cmp [esp+X],edi` (field into dead pointer's reg): copy field to a local first (int tv = u->f; if (t.v != tv)).
- `mov eax,[eax]; test eax,eax` then cmp byte reusing known zero = `*(volatile int*)&p->f == 0`.
- Vec3 copies as 3x movss (not movq) need a user copy ctor; (a - b).Length() temp instead of named Vec3 d fixes a store order.
- Load order for nav->Find(..., act->flags->f178, 0): World* w = g; Flags* f = act->flags; Nav* n = *w->nav;
- x87 /fp:precise: `dist > margin + info->target` no rounding; `info->target + margin` stores/reloads; `a + b < dist` reverses compare.
- By-value inline hkMin2/hkMax2 reproduces fld a; fld b; fcom st1; fstp st1 + stored rounded param.
- `for (int i = count; --i >= 0; )` gives sub [i],1; jns. Unsolved: original keeps const 1 in edx (sub [i],edx / add [n],edx) - 00b12170.
### big_2504
- SOLVES "double-resolve" near-miss (retry 00448d10, 00515360): in IsValid read obj NON-volatile: `Obj* r = 0; if (a == b) r = ((HandleEntry&)e).obj; return r != 0;` - volatile read blocks CSE; also gives cmp [esp+N],edi vs zero reg.
- thiscall obj ptr kept in edx + mov ecx,edx at call: load __int64 key halves inside a __forceinline helper (unsigned lo = k.lo; hi = k.hi; r->Find2(lo,hi,0)).
- Lazy log channel `mov eax,[cfg+0x6c]; cmp [ch+4],eax`: inline accessor `level >= Lvl()`.
- Map walk under guard: use real VS2005 <map> (_SECURE_SCL 0, /MD) with Guard{Cache* c; Map::iterator it;} ++g.it; hand-written _Inc needs static Min() helper.
- x87 `s *= d` loading d first = s.setMul4(d, s), not s.mul4(d).
- Dead end: x87 commutative operand order (Havok solver family 0xc07aa0-0xc0a580); dummy self-stores/setAdd3 vs add3 only toggle some.
### big_2509
- cvtsd2ss vs cvtpd2ps and xmm assignment follow xmm allocation order: copy into named locals first (`float z = g_zero;`, `Vec3 op(o->pos);` user copy ctor) - 008700a0 to 100%.
- p->VirtualFn(q->Get(i)) loads vptr before the arg call; for vptr after: `int v = q->Get(i); p->VirtualFn(v);`.
- `if (G) { T* p = G; }` merges loads (mov eax,[G]; ...; mov edi,eax); `T* p = G; if (p)` keeps p in edi from start.
- Out-param local in own {} block lets a later spilled float reuse its slot.
- `t = (float)fmod(t / k, a)` as one expression drops an x87 temp store/reload.
- Sunk callee-saved pushes vs full prologue: went away once ebx/ebp also used in the tail (hoist an arg load into ebx). Root cause unknown.
- int->float compares (cvtss2sd+comisd): `m < lo` vs `lo > m` picks which xmm holds which operand.
- Unsolved: f1c += y conversion order (00799b50); `this` cached in ebx in tail (008507b0).
### big_2512
- SSE2 sums of float products are reordered by content (term order, casts, arrays don't matter). Each product in its own `double dN = a*b;` temp: 006a5c30 62% -> 96.7%. Which product first is still content-fixed.
- Float vs 0.0f literal can give comiss [zero]; non-representable 0.0001f gives cvtss2sd + comisd vs double const.
- Original `cvtss2sd xmm,[esp+N]` Vec3 reloads (memory-homed Vec3 locals) vs our SRA'd registers: struct/array/union/operator/out-ptr/fp:fast/ltcg all fail. Hypothesis: Vec3 math from another TU inlined at link time (untested).
- Vec3 with user dtor blocks by-value operator inlining (memory locals but real calls).
- `dir.y = k * 0.0` (double literal) reproduces mulsd [0.0] on a previously zeroed component.
- Table slot index: 3 uses via local `int slot = cell.pad;` (ebx) + last use as cell.pad direct reproduces mixed reg/reload.
### big_2507
- Stack slot sharing follows {} scopes: wrap frame/motors[]/index ints in a block, `hkBool motorsActive = false;` before it, assigned inside (= false store dropped) - 00a9da40.
- Handle-resolve copy: 8-byte `volatile HandleEntry e` (not 12-byte HandleCopy) fixed frame. Retry sister 00851270 (96.1%, frame 16 off; World vtable maybe missing 0x30 slots: GetHandle 0x25c, Find 0x278).
- check.py did NOT flag vtable-offset diffs in `mov eax,[edx+0x154]` rows; rc_bad.py <file> <hexaddr> did.
- `if (A) r = f(p->a,0) ?: f(p->a,1); else if (B) ...; if (r) Add(r);` gives tail-merged shared second call.
- Vector with w in separate slot from xyz: three negated members + separate `float nw`.
- __forceinline Set(t, A, B) loads params before body stores (array element read twice).
### big_2510
- `and esi,0x7fffffff` on spilled float = Abs(float) via int mask; `cvtps2pd; andpd; cvtsd2ss` = (float)fabs(x) with #pragma intrinsic(fabs). Both can coexist.
- movss float consts (0, 0.5, 1, 1e-4) = extern const float copied into locals; -0.0 load + subss = -one.
- In-place member Normalize() { inv = 1.0/Length(); x = inv*x; ...} fixed mulsd order; by-value Normalized() swaps it.
- Two branches sharing a tail of stores: assign float rx,ry,rz per branch, store once (Vec3 r merges into memory).
- Ctor member zeroed after InitializeCriticalSection at [cs+0x18] = own lock struct { int c[6]; int n; Lock(){Init(c); n=0;} }.
- Array stores sharing a slot with a loop spill = array declared inside the loop (volatile keeps stores, doesn't fix overlap).
- Don't move a `Vec3 q = s*c` temp into a ~95% function: 95% -> 11%. Keep component-wise stores.
### big_2505
- `if (r >= 0) { if (r < 0) r = 0; else if (r > 1) r = 1; }` keeps the redundant inner <0 test only via forceinline `Clamp(float& v, const float& lo, const float& hi)`.
- Bit test reloaded+retested (and edx,1; cmp edx,1): write (x & 1) twice in the condition, not a local.
- Register-ABI static callees: cl picks reg params from the callee BODY; use the real Havok bodies (writePodArray/writePointers/getArraySize) for original eax/edx/ecx/ebx/edi conventions. Retry 00b51300 (10%) with real writePointers body.
- Rotated loop reg-arg moves issued in fixed order; inline wrapper moves a field load above an earlier call.
- volatile byte read = mov al + movzx, never single movzx from memory.
- Two zero stores (byte + dword) in a hot loop make cl keep 0 in ebx function-wide (00670e00 dead end).
- hkObjectCopier (0xb51xxx) switch case layout = source order: 1-18, 30, 24, 19, 20/21/29, 22/23/26/27, 25, 28, default.
- 00b517a0 99.8% relies on _ReadWriteBarrier() (not natural source; 83.4% without). matched/scratch/big_2505_view.py = check.py that disassembles past jump-table $LN labels.
### big_2515
- 00b4ef60 is Havok hkVersionRegistry::getVersionPath (unnamed Havok fn in big queue). `hkArray<int> parent(n, -1)` as default init + inlined setSize(n, fill) gives the do-while fill with one n>0 test.
- Data stored before vptr in a polymorphic local = data in a non-polymorphic base with no padding (vptr still at 0); set fields in base ctor body in asm store order.
- Objects in then/else of one `if` get separate slots; consecutive `if`s share; a full-expression temporary sits at enclosing scope and pushes siblings to new slot.
- Big inlined tail moved into a non-inlined member reproduced cross-jump merging (0043e8d0); __forceinline duplicates every copy.
- 0043e8d0: 4 of 7 log channels call out-of-line Enabled (0x43e760) = a second out-of-line Enabled in the same file, not inline budget.
### big_2516
- Look for sister files first: 004f9ff0 was a near-copy of 004fa4d0 (inline margin clamp + extern const float g_zero).
- 00c1d790 (Havok simplex solve1d) = the "Single" callee 00c1e5e0 declares; static noinline decl in same file as caller gives esi/eax/edi + stack ABI.
- x87 /O2: fstp [tmp]; fld [tmp] on one shared slot = x87 stack-depth spills, not rounding; naming/inlining one float local reshuffles everything (18-56% swings).
- x87 product operand order (setCross) is canonicalised.
- Real STL vector::push_back inlined in an `and esp,-16` frame gives 3 iterator-tag byte stores; frame moves in 16-byte steps; reusing one pointer var (t = (Obj*)GetChild(1)) shares a slot.
- Open: 007634d0 second loop's list pointer in first loop's `m` slot (+0x10).
### big_2513
- 00b8ea8b = 28-vertex twin of 00b8e5f5 (Layout::BuildUvMatrix), matched first compile; other x87 /O1 Matrix_Build* near 0xb8e may be twins.
- SSE2 commutative a*b+c*d+e*f: order fixed by compiler, but leaf FORM changes it (m.m[i][j] vs __forceinline operator()(i,j)). Multi-function sink (one .obj, many variants, per-element scoring) + coordinate search: 00515b20 66.6% -> 98.3%. Scripts: matched/scratch/big_2513_sink.py, big_2513_cd.py, big_2513_cd2.py, big_2513_pair.py.
- UserIdentifier copy (vptr + null-checked IdKey base copy) needs __forceinline user copy ctor; slot sharing needs copies as by-value params of an inline wrapper (inline bool Has(UserIdentifier u)).
- Three localized-string branches `const wchar_t* t[11] = {...}; f(h, t[g_lang]);` tail-merge and share one array slot.
### big_2517
- Dead stores to a non-escaping by-value local: put it in one struct with a second address-taken object constructed late via placement new into an int buffer (00687630).
- Polymorphic base vptr store survives; make the base non-virtual so only the leaf vptr is stored.
- `movzx eax,word [x]; cmp ax,bx` vs `cmp word [x],bx`: read via inline accessor (e->Count()).
- `float d; if (a > b) d = a - b; else d = b - a;` hoists cvtps2pd above the branch; ?: converts in each branch.
- `sA -= unsignedVal;` directly gives x87 fild chain; `float s = (float)u;` temp moves it to SSE.
- Havok new via hkThreadMemory::getInstance() as forceinline static calls TlsGetValue before arg pushes (008f9630 98.4 -> 99.5).
- Calling lock/world through inline helper drops `mov [esp+N],esp` hkBool temp save; call directly.
- Dead end: this-vs-other ebx/edi/ebp swaps (008f9630, 0077a8e0).
### big_2514
- Separate `add eax,ecx; lea ecx,[eax+0x90]` before thiscall on &table[i].member = inline `Entry* EntryAt(int i) { return &entries[i]; }`; direct entries[i].m folds to one lea.
- Log-call arg eval order: read fields via tiny inline accessors (Lead(), Id(), Conn()) so they evaluate right-to-left between calls.
- Several function-local statics sharing one guard (bits 1,2,4..) = one macro expanded several times; guard-bit order = source order. Name()/Enabled() out of line at only some sites = inline budget: declare separate extern XxxOOL() for those sites.
- Lazy-log `mov eax,[cfg+0x20c]; cmp [p+8],eax` needs `int lv = p->cfg->level; if (p->level >= lv)`; later sites may use plain form (two macro variants).
- SSE2 float += : `inline void Acc(float* p, const float* q) { *p = *p + *q; }` stops next-field preload (96.8 -> 99.0).
- `and esp,-16` frames: deduce align(16) locals from offsets; buffers need __declspec(align(16)).
- 004d82f0: ltcg.py reproduced the idx clamp exactly -> game's /GL regalloc likely explains remaining diffs.
### big_2528
- SSE2 float member copy as movss (not fld/fstp): via named local `float t = g->f; m = t;`.
- One of several identical inlined Array::Resize loops reassociating: change the code AFTER it (`const Vec3& v = arr.data[0];` or `int cnt = n; arr.Resize(cnt);`).
- Early-exit block right after `cmp cap,0; jne` = `if (arr.capacity == 0) return;`; `if (cap != 0) {...}` puts it at the end.
- HUD*::vf01 family: Base::vf01(s, Version(key, g_table), ctx) gives lea ecx,[esp+N] w/ Version temp in dead arg slot; function-local static Vec4/Vec2 with memberwise operator=. 0090c1a0 matched first compile from 0079e9a0.
- Dead end: x87 Havok 00afe240 (6 eager float loads before branch, popped via fstp st(n)).
- x87 `test ah,0x41; jp` = `if (!(d >= a * 0.999)) return;`.
### big_2529
- Inlined msg ctor: member vptr store before data copy and name[0]=0 last = member ctor only sets vptr; id copy + name[0]=0 in Init() from outer ctor body after addr = a.
- Null-checked base conversion (test; je; add eax,0x48) mid-store-run when ctor param is the derived pointer and conversion happens inside the ctor.
- name loaded into callee-saved reg before OOL c->Name() log arg: copy to local first (`const char* n = name;`) - fixed whole regalloc incl. 0-in-edi (0064ae20).
- Out-floats of different calls sharing slots = separate locals in disjoint {} scopes.
- `if (time < limit)` no local loads time first; `float lim = limit;` loads limit first.
- WS release in custom Array/Vec (0x4924a0 family): `if (s) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); }` with inline Free (99.8% vs 30% for tw2_arrhead form).
### big_2538
- Missing state=-1 store before a local Array's inline dtor: declare the free function (Mem_FreeOrRelease) throw(); ~Array() throw() alone isn't enough. Same for OOL ~WString() throw() (0x40114f).
- movss + cvtps2pd constant load = extern const float; read into a local early (float two = g_Two;).
- Late store run "load z,y,x; push; store x,y,z": read values into locals after the matrix, then assign.
- Vec3(a,b,c) ctor + explicit memberwise operator= gives x,z,y store order.
- Commutative SSE p.y*a + p.x*b: named double temp (double t; t = p->y*m;) fixes it.
- Branch tails pushing literal 0s then jumping into another's vcall pushes: write whole tail in each branch, let cl tail-merge.
- `mov ecx,[base]; mov eax,[idx]; sub eax,ecx`: copy field to local first (int b = base; int i = m->idx - b;).
### big_2532
- Obfuscated PVal 0x18 bytes (key, flag, a@+0xc, b, enc@+0x14); `(~enc & key) | (~key & enc)` loads enc first; Get() must be __forceinline.
- Kept self-store `movss [x],xmm0` in min/ternary = result into NEW variable (float cap = m==0 ? lim : (lim<m ? lim : m);).
- pos.y *= 2 stored before diff using old pos.y: Vec3 p0 = pos; build Vec3 t2; pos.y *= 2.0; diff from p0 (00816c00 56->65%).
- `fstp dword; fld dword` after subtraction = named float local rounding (float d = A - B;) - 00c0bd10 65->93.5%.
- Local copy only for &-taking call (int u = f; Call(&u)) does not share slot with later locals in our build (original does) - open.
- 0xc0b region x87 Havok solver = near copy of 00c084c0; commutative order hash-like.
### big_2531
- `lea r,[i*K + g]` then [r+0x1343c] etc. = struct of arrays via pointer: `Lobby* const L = &g_lobby; L->arr[i]` (direct g_lobby.arr[i] folds offset into reloc).
- Loads in inner-loop preheader after the inner guard: put them in the inner loop body (LICM lifts one level).
- Float loads hoisted despite float stores in loop: __restrict on output pointer param (ignored on references, C4227).
- Pointer kept in callee-saved reg across a call: copy to named local first (unsigned char* data = buffer.data; p = data + f();) 74 -> 93%.
- Slot rewritten to 0 each iteration, read in one branch: volatile int x = 0; in loop body.
- if/else each building own args before one shared call: write full call in both branches (ternary arg gives one call) 53.8 -> 90.1%.
- List loop with begin/end in stack slots: small Iter struct (ctor, !=, ++, *).
- Dead ends: x87 mul4 operand order + fld st(1) broadcast copy (00bef750); slot sharing of byte in dead temp / index temp with iterator slot.
### big_2530
- Double field copied via inline accessor (Now(){return g->now;}) = movsd; direct x = g->now = fld/fstp.
- Keep value in callee-saved reg across a call: read field into plain local before call, copy into address-taken local after.
- `bool b = f(); if (b)`, named temps (unsigned short pid = p->id;) and inline accessors (Idx()) change eax/ecx/edx naming and ebx choice.
- Byte-local stack slots ignore decl order/names; only {} scopes and inline by-value params change them.
- VS2005 fully unrolls a top-level 2-iteration small loop; bigger body or nested stays rolled. Hoisted invariants in x87, loop body in SSE.
- Unfolded (lo - hi) with locals lo=0, hi=1 reproduces fldz; fld st0; fld1; fsub.
- Loop invariants as named locals before loop; Vec4 vectors[2] array instead of two Vec4s fixed frame offsets.
- A double member pads the vptr to 8 bytes (all offsets +8).
### big_2549
- Whole offset vector computed then subtracted: `Vec3 t = u->pos; t.y = height + t.y;` with user memberwise copy ctor (without it: movq via stack).
- Base ending on odd byte (flags 0x441..0x448) pads to 4: derived members start at padded size (0x44c).
- Hoisting a global arg into a named local moves its load above a flag test; inline arg keeps it after.
- 160-slot vtables: run rc_bad.py and read raw displacement bytes; scored diff hides wrong slots.
### big_2545
- 8-byte array element with inline zero ctor `struct R { __int64 v; R():v(0){} }` gives mov [p],0; mov [p+4],0; rep movsd in new R[n]; int a,b gives a store loop; new T[n]() gives memset.
- /O1 x87: `goto done;` before shared tail decides which branch keeps the tail copy (00b8d332 88 -> 99.8%).
- /O1 x87: a > b = fld a; fcomp b; test ah,0x41; a < b = test ah,5; jp. Float struct with unused 3rd field reproduces local layout gaps.
- x87 compare operand order follows inline Div helper sides (left computed/stored first).
- Handle-table loads before inline ctor zero stores: split resolve (volatile q loads, then Record cur;, then Finish(o,t,h) helper).
- Field loads ahead of a call result's store: keep call result in a local first.
- Unsolved: fresh xor esi,esi vs reuse of ebx=0 for u64 high zero (00980ca0) - "0 kept in ebx" family.
### big_2544
- x87 /O1 (XUI): temp stored into a dead param's home = source reused the param (y1 = (y1-a)/b; y0 = ModF(y1,&y0);); out-param in a param slot = write through it (unsigned& a2 = *(unsigned*)&y0;).
- (int)(float)floor(x) with float store+reload before _ftol2: inline (float)floor((double)x) or inline FloorF returning a volatile float r; `cond ? (int)CeilF(t) : (int)FloorF(t)`.
- Game Array ctor: one inline throwing operator new[](size, AllocDesc&) - cl calls it (0x4010e1) at some sites, inlines (0x4665d0 + throw) at others; write once, let cl decide.
- eh-vector new[] with no EH state store needs NO placement operator delete[].
- Reserve `mov eax,[cap]; cmp eax,n` = int cap = arr.capacity; if (n > cap); memory form = if (n > arr.capacity). Same Vec may need both.
- Dead ends: SSE2 float sum ordering (004f95b0); SIB base/index order in strength-reduced 16-byte copy loop (004bacc0).
### big_2548
- 007f8020 = copy of sister 007fd850 (srEvent::vf01); Finder temp lands in dead ctx param slot only inside its own {} block.
- SSE2 scalar cvtss2sd [mem] / cvtsd2ss (vs our movss+cvtps2pd / cvtpd2ps): __declspec(noinline) in-file definitions of callees taking a local's address (DirVec ctor, push_back) - 72% vs 47%.
- Mixed cvtsd2ss/cvtpd2ps in one Vec3 scale follows the mulsd destination register; inline member `dir *= s` fixes it. Packed vs scalar narrowing depends on whether the upper half holds a known-valid double.
- Same inline accessor for a repeated global chain (Tables()->layers[cell->Layer()]) at every use: +5.5%.
- Store order: set v.color before pos fields in source (+3.7%).
- ltcg.py build of 00608700 hung >5 min (stopped).
- Open 00608700: original reads cell->idx before spilling this, table ptr in edx.

## Lessons from 2026-12-15 (big_2546, big_2547, big_2550 resumed)
### big_2550
- Game Array<T>::Resize: two-level `Resize(n){ResizeKeep(n,n);}` reassociates the 12-byte element copy address; a single forceinline Resize with `int c = n < capacity ? n : capacity;` gives the original `lea eax,[edi+ecx]; add eax,[data]` (same as 006aa890).
- By-value Vec3 returned via hidden pointer then copied (`Vec3 tmp; f(&tmp); Vec3 p; p = tmp;`) gives the separate temp slot; `Vec3 p = f();` makes the frame 12 bytes short; `p = f()` loads through eax.
- Float loop whose entry jmps past spill reloads with its own epilogue after `test bl; je top` = `while (!done) {...}`; `do {} while (!done)` puts reloads at the bottom.
- Unused-this thiscall (0x722800 Net_SerializeMagicMessage) called as a member of a global object loaded early into a stack slot.
- Dead int arg slots get reused for float loop variables.
- `Vec3 operator-(const Vec3& a, Vec3 b)` (b by value) fixed ebx/ebp + push ebp placement (00879d80 37.5 -> 50.6%); eax/ecx/edx rotation still open.
### big_2547
- 32-byte sort element with unpadded +0xc gap and fld/fstp float copies: use the 008a1180 element type (sub-struct with __int64 + user copy ctor/operator= at +0x10); then real STL std::sort on vector<T> matches.
- Hoisted `mov r,[this]; add r,0x1ac` before an arg-producing call disappears when the vcall arg is a named local first (X* st = Create(...); AddState(st);) - 005cbe30 19 -> 49%.
- `and esp,-16` frames: 12-byte local after an exception object in the aligned area = a 16-byte aligned Vec4; 4-byte gap before an 8-byte entry = __declspec(align(8)) HandleEntry.
- Dead Vec4 temp whose stores the original keeps: operator* as a loop over (&r.x)[i] stops scalarisation.
- Unfolded lerp with literal bounds: inline double Lerp(double a, double b, double t) { return t * (b - a) + a; }.
- Open: SetCount(0) with the zero kept in edx (007286d0).
### big_2546
- Havok x87 normalize3 `fld inv; fld st0; fmul [v]`: inverse length from a helper with a named result (hkReal q; if (r != 0) q = 1/sqrt(r); else q = 0; return q;), then a for (i<4) v[i] *= inv loop.
- Memory down-counter (mov [esp+N],4 ... sub [esp+N],1; jne) in a 4-pass loop using e, e+1, e+2: explicit counter `int e=0; for (int n=4; n; n--, e++)` with (e & 2) as first test.
- A local reusing an earlier local's aligned slot needs its own {} block after the loop (frame 0x74 -> 0x64).
- SSE2 3x4 matrix multiply order changes only with leaf read form (a[k], la(k), la.R(k), p.m[k], p(k)) and a (double)(...) cast on one product; choose greedily per element in emission order with an in-file sink (matched/scratch/big_2546_sink2.py, ~1500 variants/compile).
- Matrices as direct members of this remove aliasing reloads and break the shape; go through const float* a = local.m / const Mat3x4& p.
- Lazy log Enabled(): `int min = cfg->level; if (level < min) return false;` (return level >= min gives setge).
- new with inline throwing class operator new and no EH state around the ctor: real class size + ctor throw().

## LESSONS FROM NEAR 001-003 (Dec 16, Fable; 3 of 9 at 99.9% fixed)
- SSE2 dot product with ONE product's two loads swapped: write the inline Dot through two local pointers,
  `const Vec3* a = this; const Vec3* b = &v; return a->x*b->x + a->y*b->y + a->z*b->z;` (00944970). Swapping
  operands, casts, accessors, named/double temps did nothing; swapping this/arg flips the other products too.
- /Od game code is usually `/Od /Ob1` (inlines are expanded); 004a4c30 matched with `/Od /arch:SSE2` and no /Ob1,
  so try both (corrected Dec 16, PRs #70-#131). A float constant arg that shows as
  `movss xmm0,[__real]; push ecx; movss [esp],xmm0` instead of `fld1`/`fld [c]; fstp [esp]` is a constant passed
  through an inline conversion helper: `inline float ToFloat(double d){return (float)d;}` called as `ToFloat(1.0)`
  (004a7d30). Plain literals, consts, casts, ternaries, default args and an inline `return 1.0f;` all give fld1.
- Temp and address-taken local sharing a dead param slot: declare the local at function top (before the base call)
  and use the 4-byte `Version(key, g_table)` temp with a `const Version&` param; the temp takes the key slot, the
  local the info slot (006e3150). With the empty Finder helper the same move got worse.
- DEAD ENDS (do not retry with source-shape changes): SIB base/index order in strength-reduced element copy loops
  (`[esi+ecx]` vs `[ecx+esi]`: 004bacc0, 004bfa50, 004d21c0, 004ffa60); which trailing float constant gets the early
  xmm load (007c0b60); x87 rounding temp slot reuse (0080f130; `volatile float` gives identical code);
  x87 `fstp st(N)` pop order for 3 live constants (00b8b365).
- Don't route `x == 0` through a forceinline `unsigned` param: adds `mov eax,ecx; push eax`.
- check.py's side-by-side view misaligns after a jump table and its score collapses (~38%) on a 4-byte length
  change: when that happens, compare an instruction-level diff with addresses masked instead of trusting the score.

## LESSONS FROM NEAR 004-008 (Dec 16, Opus; 7 of 15 fixed)
- SIB BASE/INDEX ORDER (`[eax+ebx]` vs `[ebx+eax]`) - first real lead (00744090, 3 identical loop blocks): the order
  does NOT react to how the index/accessor is written, but it DOES flip between a hand-written loop body and the same
  body through a `__forceinline` helper (e.g. `__forceinline void Fix(ItemVec& v)`). Choose per block/loop which
  form to use until every block matches. Retry this on the SIB dead ends before calling them dead.
- Early-exit jne that skips the final reload of a global: `if (g++ != 0) return g; {...} return g;` (007188a0).
- 8-byte pair == global giving `mov reg,[g]; cmp [field],reg` instead of `cmp reg,[g]`: compare as
  `*(__int64*)&field == *(__int64*)&g`, field on the left (007e8ff0).
- Inline bool operator: `if (p) return true; return false;` threads the jump straight to the caller's jne;
  `return p != 0;` leaves jmp/setne/test (00748870).
- Second read of a field that must stay a memory compare (`cmp dword [eax+0xc],2`): bind it as
  `const unsigned& st = p->fc; if (st == 2)` (004285b0). volatile gives mov+cmp; volatile in a big function also
  grows the frame (slots stop being shared).
- Hoisted import-pointer loads (`mov ebx,[__imp_X]; mov ebp,[__imp_Y]`) follow the order the inline bodies are
  expanded: a call written directly in the outer inline expands before one in a nested helper (005378f0).
- Join variable coalesced with its copy source's register: update it in place, `a -= b; d = a / 2;` instead of
  `d = (a - b) / 2` (00767220).
- DEAD ENDS: x87/SSE multiply operand-to-register choice when one operand is already in a register (004c0360);
  known-zero register reused for a store (00ba92f6); two find() return temps never share a slot (00445250);
  STL dead tag bytes share one packed slot with a volatile tag (00604530); lea ecx vs eax for &it right after an
  int3 assert block (007cebb0, 008b07b0); which trailing float constant gets the early xmm load (007c0b60).

## SIB BASE/INDEX ORDER - SOLVED FOR MOST CASES (Dec 16, sib_1..5 retry; 6 of 11 old "dead ends" now MATCH)
The `[eax+ebx]` vs `[ebx+eax]` order does NOT follow how the index/accessor is written. It follows the inline
NESTING around the access, and it is numbered across the whole function (changing one loop can flip another; even a
constant-false branch body changes it, so it happens before dead-code removal). Try, in this order:
- Hand-write the OUTER forceinline helper at its call site, keeping the inner one (copy loop stays in ResizeKeep,
  SetCount2 body written out in the ctor: 004bacc0).
- Route the access through a `__forceinline` free helper. Parameter order matters: offset FIRST,
  `ClearOff(int off, char* base)` using `off + base` (00663ad0); container by reference + int index, `v[i]->...`
  inside (00720700). A helper that only returns `v[i]` does nothing.
- Per-element helpers in unrolled loops: `__forceinline void AddOne(int& a, const int& b){a+=b;}` (0072c350);
  row-level helpers got worse.
- Use the SAME helper in neighbouring loops: tail-loop alone or pair-loop alone did nothing, both together flipped
  it (004bfa50).
- A local `T*& arr = p->field;` declared BEFORE the loop, `arr[k]` everywhere, flips every SIB in that loop and keeps
  the block layout (00b97f28). A second ref declared inside the loop flips that store back. `T**`, `T* const&` same.
- STRONGEST FORM (sib_2, 3 of 3 MATCH): pass a POINTER to the object into a `__forceinline` free helper and bind a
  local reference inside: `__forceinline R FindOrLoad(X* ps, int id) { X& self = *ps; ...whole body... }`, caller
  `return FindOrLoad(this, id);` (008a7570); `ReadRow(Stream*, Array<..>* pa, int i) { Array<..>& a = *pa; ... }`
  called `ReadRow(s, &f874, i)` (007f01c0); in a template copy loop `T** pn = &next; T*& nx = *pn; nx[i] = ...`
  (0070acf0, with a full specialization keeping the plain loop for one type). A plain `X&` param, a forceinline
  member, or an `Elem&` helper do nothing. Wrap the WHOLE body / whole outer-loop body: wrapping only the stores
  moves the order but puts the base in the wrong register. A named pointer copy (`Entry* f = v._Myfirst`) flips the
  order too but lands in this's register.
- Name the index: `int k = --keep; next[k] = src[k];` (00559e10 rep-movs lea). A full `template<> X<T>::Resize`
  specialization lets one element type keep its own body while the generic one changes (00559e10).
- Still open: base is a LOCAL pointer held in a register (not re-read from memory) - 0079c340 ignored everything;
  007001f0 (index computed before the base load), 007a1420 and 004ffa60 (only a by-value key helper flipped it, but
  hoists the key load), 004d21c0 (only flipped when operator new[] stopped inlining).

## LESSONS FROM NEAR 009 (Dec 16)
- DEAD ENDS: 008b07b0 / 007cebb0 `lea ecx` vs `lea eax` for &it - removing the int3 assert entirely still gives
  ecx, so the assert is NOT the cause. 00780150 scale-by-inverse mulsd roles: only the statement ORDER of x/y/z moves
  it (and then another component breaks). 004e5c50 dest register of a commutative addsd where both operands die.
  Both float cases join the commutative-xmm-role family (005ab770, 0080a8d0, 004c0360).
- (near_010) Loop-head temp in eax vs ecx: write the guard as an early `if (h == INVALID) return;` before the do-while
  instead of wrapping the loop in `if (h != INVALID) { ... }` (004924a0). DEAD END: x87 dead-value pop order at a
  branch entry (00b8d332, same as 00b8b365).

## LESSONS FROM NEAR 031-035 + SIB_6 (Dec 16, Opus; 8 of 18 fixed)
- Pointer->reference form confirmed again: whole method body in `__forceinline GetRect(Self* ps, ...)` with
  `Self& s = *ps;` (007001f0 MATCH). Same idea fixed a vcall register rotation: `NameOf(Conn* c){ UserId& u = *c->user;
  return u.Name(); }` plus a forceinline accessor returning `UserId&` for the next block (00692030).
- Callee with a register argument (value in eax): copy its already-matched body into the caller's file as
  `static __declspec(noinline)`; the compiler gives it the same custom convention (00bb2326, from 00bb2281).
- Null-test branch jumping into a second store of a known-zero register: redundant else, `if (p) x = p->id; else
  x = 0;` (004f0fc0). A ternary is different.
- vcall `this` reloaded before a temporary's field load: read the field through a tiny inline accessor (00473b60).
- SetCount-family duplicated early-exit tail (ours jumps to the shared epilogue): `if (n < cap) { ...; count2 = n;
  return; } count2 = n; _ReadWriteBarrier();` - barrier exactly there (00477af0, as 004778d0). Same family: 00559a10,
  008c83a0, 004bab60, 00459c90.
- Store using al on an early-return path while the duplicated copies use cl: the source had ONE shared tail - if/else
  falling into `f18 = v;` (008c3740).
- Parallel copies at a rotated loop head in the wrong order: read the loop bound through a forceinline accessor
  `o.list.Count()` (0047a100).
- `fadd dword [2^32]` after fild/jge of an unsigned = conversion to FLOAT: write `u * 0.8f`; a qword constant
  0x3fe99999a0000000 is double(0.8f) (0066c030). check.py hides constants under relocation stars.
- Spill read back from a different [esp+N] than written: the callee is caller-cleanup and the pushes belong to the
  NEXT call; check each callee's ret before trusting the arg split (008b4b30). `T*& o = order[i];` after the `new`
  fixed the store registers; a later local in its own {} stops it sharing a slot with a new-expression temp.
- A real `std::vector<T*>` (/MD, _SECURE_SCL 0) reproduces `_Myfirst` reloads without a volatile hack (00966c50).
- DEAD ENDS: value kept across a call lands in the register freed by the object pointer (006c9ae0); order of two spill
  reloads after a call (006697b0); constant load vs xorps order (008c1940, family 007c0b60); which dead arg slot a
  rounding temp vs Abs temp takes (005de1d0); 0079c340 (only a change to a DIFFERENT loop flipped its SIB);
  004d21c0 (pointer->ref for all r-> accesses flips the target SIB but reassociates another copy: scratch
  sib_6_004d21c0_q2.cpp is the closest variant).

## LESSONS FROM NEAR 041-045 (Dec 16, Opus; 9 of 15 fixed)
- `mov eax,[f]; lea edi,[eax+K]` instead of `mov edi,[f]; add edi,K`: copy the field into a named local first,
  `int r0 = f; Use(r0 + K);` (004b9d40).
- Handle-Resolve with nearby scheduling diffs: write a script that generates all 16 volatile/plain combinations of the
  4 entry accesses (obj store, tag store, tag read, obj read); one matched (00816830).
- Two float loads in the wrong order around a call result: D3DX-style `Vec4Add(pOut, pV1, pV2)` with pOut == pV1 and
  the call result in a named local first, `Vec4* r = Color(...); Vec4Add(&c, &c, r);` (00701a80).
- One store out of place in a run: split an `__int64` into two ints, make only the late one `volatile`, its neighbour
  NOT volatile, all stores in source order in one inline Clear() (007a7410). Store order also decides which constant
  (0 or -1) is kept in a register.
- Dead-arg-slot choice for inline by-value temps: declare plain block-scope locals together before the loop
  (`int n; int k;`) (007b5850); a running source index `unsigned s = first; ... ++s;` instead of `first + i`
  (00503130); an empty helper made a real local `{int d;}` inside a `__forceinline Lookup(int id)` plus `int n;` at
  function top before the base call (008b25b0).
- `mov ecx,[this+N]; cmp [p+M],ecx` wanted with eax: inline member on the OTHER object, `bool IsTeam(int t){return
  team==t;}`, called `p->IsTeam(*(volatile int*)&team2c4)` (00764600; sister 007618c0 should take the same fix).
- Pointer spilled and reloaded after a handle-resolve join: keep one plain variable and reload it with
  `p = *(T* volatile*)&p;` at the reload point; a separate volatile copy makes the join coalesce wrongly (007fb320).
- Null-safe string != keeping both strcmp tails separate and one shared `mov al,1`:
  `if(!a){if(!b)return false;}else{if(b)return strcmp(a,b)!=0;}return true;` (00714c40 blocks).
- DEAD ENDS: register spill slot is always placed below the named/address-taken locals (00588850, 0077f150,
  0094d800); `lea` for &temp after a ctor call reuses the ctor's this register (0043e1d0); `throw bad_alloc()` temps
  from different inline instances always share one slot (00535130). ltcg.py can hang >5 min: stop it.

## LESSONS FROM NEAR 046-048 AND THE NOFILE QUEUE (Dec 16)
- TABLE SIZES CAN BE WRONG. Ghidra split several functions into 2-3 rows (00497510, 00531090, 00680020, 0064fd30,
  0062ffe0, 006e0050, 00720040; now merged in src/Shadowrun_exe_functions.tsv) and listed others far too short
  (00b9629e 1185 not 61, 00969950 4432 not 346). check.py reads past the listed size only up to the NEXT row, so a
  bogus row inside your function caps the score. If the original falls through into the next row with no ret/jmp,
  or check.py's score collapses while the instruction diff looks right, report it in your log ("table: merge X into
  Y, real size N") - the maintainer fixes the table; do not edit it yourself.
- Not source code (log as skipped, no file): linker/delay-load thunks, MI adjustor thunks of the `this -= N; jmp [vt+M]` form (but `sub ecx,N; jmp X`
  adjustor and deleting-dtor thunks ARE matchable: see "LESSONS FROM CONTRIBUTOR PRs #2287-#2336"),
  hand-written CRT asm (__alldiv, __aullrem, __allrem, __allmul, __aulldiv, _ftol2, __SEH_prolog4/epilog4,
  __alloca_probe*), a bare int3 (__debugbreak always adds ret), __report_gsfailure, x87 control-word fnstcw/fldcw
  guards (need __asm).
- Wrapper/forwarder functions in the 0xb8xxxx-0xb9xxxx (XUI) region want `/O1 /Gy`; /O2 tail-jumps or reorders args.
- Register-ABI callee (args in eax/esi/...): copy its matched body into your file as `static __declspec(noinline)`
  (00427740 from 00427680). A function that itself RECEIVES args in registers cannot be reached from a static helper.
- A plain zero loop `for (k = 0; k < 16; k++) a[k] = 0;` gives one pxor + 8 movq (inline memset with no size limit);
  memset() inlines only up to 40 bytes.
- Ctor ordering: EH state store too late after inline member stores -> make the run of members an array with an inline
  ctor (`Hd h[3]`); ints that must be set early are member sub-objects with ctors (`I f(10)`), not body assignments.
- XUI /O1 rollback chains: nested positive `if (ok) {...} else {...}` with `hr = E_OUTOFMEMORY;` written in EVERY
  failure branch (00b9629e); two const int& zero temps share one slot only if the first lives in its own {} block.
- /O1 x87 min/max on PARAMS keeps both on the x87 stack (`fw = fh = (w < h) ? w : h;`) (00b8fe22).
- `imul reg,[mem]` operand order: read the register operand as `*(volatile int*)&g->nx` in that one product (005d9870).
  Volatile on an SSE float copy turns it into x87 - don't.
- Load order of a global chain vs another load: split the chain through a named middle pointer,
  `MapRef* m = g_world->map; Nav* nav = m->nav;` (0080ab10). Scale-by-inverse: inline `operator/(float s){ float
  inv = 1.0f/s; ... }` called as `delta / limit` (006b7dc0).
- DEAD ENDS: two-diff trade-offs where fixing one register flips another (0073e380/0073e280 XUISet*Command family);
  spill-reload order after a copy loop (00571ab0); first-branch-gets-ecx vcall naming (007c8610).

## LESSONS FROM NEAR 049/050/069/078/079/212 (Dec 16; sister fixes 4 of 5 first-try; 9 of 19 fixed)
- Sister fixes work: when a matched file's header/lessons name a "family", try its exact fix first on the siblings
  (007618c0 from 00764600; 008c83a0 and 00559a10 from 00477af0 - all first or second compile).
- SetCount family: the 00477af0 barrier shape fixes element types WITHOUT a dtor. With ctor/dtor elements
  (004bab60, 00459c90, 009753c0) it splits the tails but moves n from esi to ebp and scores lower - still open.
- `rep stosd` setup order `xor eax; mov ecx,N; mov edi,dst`: a plain zero loop over a short array,
  `for (int i=0;i<50;i++) v[i]=0;` (008c88e0); __stosd swaps ecx/edi, memset/int loops differ. Sister 008c8890.
- Volatile store scheduled after an inline lock's `push imm`: `_ReadWriteBarrier()` right after the store (0047b240).
- Global loaded before an unrelated pointer store: declare it `static` (00ba91ae). A strength-reduced walk pointer
  spilled to [ebp-4] under /O1 comes from a plain index loop - do not hand-write a volatile walk pointer.
- Write a shared final store in BOTH paths and let tail merging combine them (00ba91ae).
- Loop end value spilled into the iterator local passed to Begin(&tmp): `tmp.end = it.owner->head; for (; p !=
  tmp.end; ...)` (00919230). Count locals passed by address: one shared int per group, declared at the top of the
  enclosing if body; block-scope ints go into dead param slots.
- One refcounted-string release that caches s-4 in a callee-saved reg across InterlockedDecrement: give ONLY that
  local a second string type whose dtor does `if (s) { long* p = (long*)s - 1; ... }` (00746200 90.5 -> 99.3).
- DEAD ENDS: /Od frames with 6 unused temps (004a8950, 004a8a20, 004a8700/87f0/8880 family); temp register naming
  that shifts as a whole (00496eb0); oy+row operand load order (005da6c0, 005da810); XUI /O1 constant push/pop
  scheduling before rep stosd (00b79762, 00b794ab) - and do NOT write trailing zero fields out.

## LESSONS FROM NEAR 051-054 (Dec 16; 6 of 13 fixed)
- EH state-0 store placed before the first body store: make the NEXT store volatile, `p->time = t;
  *(volatile int*)&p->age = 0;` (006e1ca0). _ReadWriteBarrier made it worse there.
- Handle Resolve register swap (ecx/edx): return `((HandleEntry&)e).obj` (non-volatile read) (00967180). The
  handle reload is reused by the next lookup only if it comes AFTER the volatile tag read in source (008ab530).
- Param load vs field load before a thiscall follows statement order: write `index = key - 1;` before
  `Table* t = &context->table;` (00924340).
- An empty helper used only for the base call's argument goes in its own `{}` block, so its dead slot is reusable
  by a later local (00564510). A call result passed straight to a const int& param shares its slot with a later
  spill; a named `int key` does not (00919c50).
- BATCH-COMPILE: use tools/match/sink.py (see Tools at the top) for order/permutation searches.
- DEAD ENDS: x87 ternary min arm layout under /O1 (00b9693a); ctor float-constant preload register (007e1cb0, ~25k
  variants; family 007e0d20/007111e0); SSE2 Vec2 product operand order (00919c50, 00bd3b10); store-vs-push
  scheduling inside call argument setup (007048e0). Lead: 0051cc40/004ed840 - building the 2nd CacheIter via a
  temporary copy gives the right `lea eax` but stores pos first from a fresh xor.

## LESSONS FROM NEAR 055-062 (first round with sink.py: 10 of 21 matched)
- USE sink.py EARLY: most wins came from ONE generated batch of 12-300 variants. Equal scores can be different
  code: `sink.py ... --emit <name|number> out.cpp` writes one variant for check.py.
- Register swap AFTER a call can come from the call's ARGUMENT: `void* r = tree->root; q.Find(r);` (004cf4c0).
- Function-pointer field call: copy it to a named local first, `fn = info->factory; fn(a3);` (0052aae0).
- `this` in the wrong callee-saved reg around a varargs call inside a forceinline wrapper: call the varargs
  function directly (006f4650).
- Arg/field load order before a thiscall: go through tiny inline accessors, `g->N()->S()->Eval(&pos, ...)`
  (005c5400); a 64-bit id compare field by field through accessors, one volatile read for the last swap (00726070).
- Two switch cases with swapped movzx/load order: route BOTH through the same kind of inline bool wrapper (008d8930).
- Handle Resolve with `push ebx` after the handle copies: non-volatile e, volatile only on the tag store/read and
  the obj read, keep __declspec(align(8)) (0084f1d0).
- Bitfield copy in operator= hoisted: write that one copy through `{ Obj& d = *this; d.bit0 = o.bit0; }` (005fc7d0).
- `a = x; b = y;` where the original loads y first: `float w = y; a = x; b = w;` (0088d7f0, partial).
- Aligned local (`and esp,-16`): the original's `sub esp` gives the local's real size (00b71300: 16 not 28 bytes).
- COMMUTATIVE-XMM CRACK: an SSE2 mul with the wrong load order was fixed by a rolled 2-iteration loop
  `for (int i=0;i<2;i++) a[i] *= scale;` (fully unrolled by cl) - try it on the commutative-xmm dead ends (0088d320).
- Dead-arg slots: order is "outer scope first, then declaration order"; temporaries and block-scope ints go into dead
  arg slots; an address-taken local never shares (004ac610, 007d9830). Named function-scope locals CAN go there at
  /O2 when they are address-taken scalars only written by a call: `unsigned v;` out-arg (00427860), a local in a dead
  bool param slot (0048fc00), `unsigned char b; s->Read(&b,1)` (008c8fd0), one shared `int n` for all counts
  (005eae30, 007f7570) (corrected Dec 16, PRs #70-#131; was "named function-scope locals never go there").
- DEAD ENDS (sink-confirmed, 100-300 variants each): 0065e4b0, 007a8360, 0054b710, 00b98676, 00793ac0 (nested
  vector dtor IV), 0075aa30, 00bab301, 00936eb0, 004ac610.

## LESSONS FROM NEAR 060-073 (14 of 30 matched, 4 improved; sink.py in every win)
- check.py now stars rows that differ only in a small displacement ([esp+0x148] vs [esp+0x154]); before, any hex
  of 3+ digits was masked, so stack-slot diffs were invisible in the side-by-side (the score was always right).
- STACK SLOTS: float/temp slots follow {} scopes, not declaration order - put each dead out-param in its own block
  (`{ float h1; Query(a,&w1,&h1); }`) (0043fb50). Contiguous ordered temps = ONE struct filled field by field
  (0078a840). Loop temps sharing one slot = one function-scope local reused by every loop (0091af00).
- COPY A MATCHED SIBLING'S MEMBER TYPES: 0063b560 matched once the index was the ctor's `Slot{int n; operator int}`.
- SSE2 `a += b` vs `a = a + b` schedule differently: sink per component over {+=, a+b, b+a} (005ddbe0).
- x87: swap the operands of single adds with sink before calling x87 order chaotic (00b8f41f).
- ?: string select: the string loaded first is the arm taken when the condition is FALSE; `!f ? A : B` flips
  je/jne (00640c70, 0066ae40). `js` = `if (!(x & 0x80000000))`; `x >= 0` gives jl (00505f20).
  `jl` vs `jb` loop test = counter int vs unsigned (005d8d40).
- Two calls in an if/return tail: one call with a ternary arg, `Set(o ? o->id : w4)` (008d57e0).
- Register rotation in LATER blocks can come from an EARLIER read: `g_slots[Index()]` via inline accessor (007c7830).
- Late call arg `obj->vec[member]`: bind `const int& cur = current; Plan* const& pl = plan;` at the TOP of the block
  (00851ac0). Volatile on a SUBSET of stores fixes lea/store scheduling (00635610: 2 of 4).
- Store then reload+movzx test: `id = o->id; unsigned t = o->id; if (!(t & 0x6000)) id = 0;` (0093c910).
- Store order around an inlined resize: move data/size into a member struct with __forceinline Resize (006ba520).
- Struct copy interleaved lo/hi: assign directly `stable = now;` (a `Time t = now;` temp loads both first).
- DEAD ENDS (sink-confirmed): 004ff730, 00664100, 00723740, 0052c2a0, 004725d0, 005da810 (+005da6c0), 00515b20,
  0091c5b0, 004edca0, 00b71380, 004a8880, 0072b080, 006707e0. Partial: 008b0b20 99.2, 0064f5d0 99.2, 0073ffa0 98.3.
- Real sizes > table: 004725d0 499, 005ddbe0 1508, 00851ac0 580, 004ff730 801, 0091c5b0 2292 (with switch table).

## LESSONS FROM NEAR 074-085 + THE HANDLE SWEEP (Dec 16)
- FAMILY SWEEP WORKS: the 00967180 Resolve fix (`return ((HandleEntry&)e).obj;` = non-volatile obj read on return)
  applied blindly to all 256 partials with a `volatile HandleEntry e` Resolve gave 11 MATCH (some from 37-68%) and
  10 improvements; 12 got worse (kept as they were). When a fix matches 2-3 sisters, sweep the whole family.
- Handle Resolve volatile mix is per call site: if only the 2nd of two inlined Resolves needs the "mid" handle
  reload, give it its own Resolve2 (006e26f0); 16-combination volatile/plain search fixed 007b0000.
- Ghidra free function that is really a thiscall member of the object just written (ecx stays live, arg in edx)
  (00408350). A `push 0` before a vcall can be the NEXT call's 2nd argument (004f3a40).
- Bitfield XOR operand order: copy bits in a __forceinline static helper taking pointers, bind refs inside, then
  _ReadWriteBarrier after the value copy (005ebd90, sister 005ebfd0 first try).
- 64-bit post-increment `mov lo; add [lo],1; mov hi; adc [hi]`: struct Id{lo,hi} with
  `Id operator++(int){ Id r=*this; ++*(unsigned __int64*)this; return r; }` (00646030).
- SSE2 dot product roles: a `double d = ...; d += ...` chain, then per-leaf `a.y` vs `pa->y` (const Quat* pa = &a)
  chosen per product (007d1eb0). x87 Havok helpers: the LEAF form of each term (p[i] / v[i] / (*this)(i)) moves the
  operand order; changing one helper flips products in others (00b71aa0). Unused ref declarations
  (`const Vec2& o2 = origin;`) can flip SSE2 product order (00bc5900, 00937430).
- Forceinline helper PARAMETER ORDER plus switch case order together fixed one SSE2 block (00936f60).
- Register rotation in one block: inline accessors on the reads BEFORE that block (008c2610/008c5620); per-case
  `{ unsigned pl = player; arr[pl] = v; }` blocks (004516b0); `&it->name` computed at the call site as an extra
  helper param (00489b50); `for (; *src; src++)` with the copy duplicated in both branches (00469600).
- "Slots only" diffs: map which slot each call really reads - 009608a0 had a wrong argument, 008debe0 passed
  name.data where the original pushes team.value. Spill slots moved only when a declaration moved SCOPE.
- DEAD ENDS: 006ef5a0, 0094d9b0, 00429460, 00783a50, 00648240, 007bd890, 007d9d40, 0083ef60 (+008037a0/00803f80),
  00534900 (+00535130).

## LESSONS FROM NEAR 086-095 + FAMILY SWEEPS (13 of 30 matched, 11 improved)
- MAINTAINERS: tools/match/sweep.py tries a fix on a whole family at once. It pays off for a fix that just worked on
  2-3 sisters and was never applied elsewhere (handle Resolve fix: 11 MATCH). Broad mechanical rewrites (js sign
  tests, loop counter signedness) gave 1 MATCH in 569 files - agents had already fixed most of those by hand.
- `call memset` with ptr/size registers swapped = cl's loop-to-memset idiom: write the byte-zero loop
  `for (int i = n; i < 0x20; i++) p[i] = 0;` (00487660; 182 memset-call variants did nothing).
- After InterlockedDecrement, `cmp eax,ebx` (not test) = `unsigned r = InterlockedDecrement(&o->rc); if (r == 0)`.
- int -> double then divide with swapped xmm roles: named `double cnt = g; cnt / elapsed` (0070d540).
- SSE2 accumulate with a delayed zero store: `__forceinline Acc(double& s, double& v){ s = v + s; v = 0.0; }` (0075bd40).
- Whole-function esi/edi swap (this vs a global): move the second half into a `static __forceinline` free helper
  taking (this, g_ptr) as pointer params (004501f0).
- Register rotation through a block follows the NUMBER of named locals; drop/add locals, block-scope one, then route
  single calls through tiny inline wrappers (0045ba70). The real VS2005 list::_Insert shape (static _Prevnode /
  _Nextnode returning Node*&) fixed a rotation after an inlined push_back (005269d0).
- A vcall's vptr/slot eax/edx swap came from the test before it: `if (*(volatile unsigned*)p() == 0)` (008040d0).
- Matrix/quat SSE2: the LEAF form per operand (`P.qy` vs `in->qx`, `a.Gy()`, `(&b.x)[2]`) moves product order;
  operand swaps and term order are canonicalised (0054ff30, 00547b10). Length() square order followed the inline
  operator- SHAPE: `Vec3 r; r.x = ...; return r;` (00607270).
- Out-of-line ctor at a call address (0x4e8df0 Hnd(int)) turns `lea ecx; push` into `push; lea ecx` (005d0720).
- Ctor store order vptr / copied field / name[0]=0: copy-from-key ctor writing the name in its BODY, member init
  skipped via a no-op `FStr(int){}` ctor (008e53c0).
- Early-return block kept unmerged with stores in order: _ReadWriteBarrier between them (00441d20, not natural).
- DEAD ENDS: 00754c70 (CSE of two compares), 0054d0f0 (spill reload order), 00671900, 006add80, 00565c60 (+00515b20),
  005b6510, 00ba9c1f, 009761c0, 004c0b20 Blend load order. Real sizes: 006add80 1054, 00728280 777, 004c0b20 3799.

## LESSONS FROM NEAR 096-105 (15 of 30 matched, 5 improved)
- "/Od unused frame temps" SOLVED for the Anim module: build `/Od /Ob1 /EHsc` with the class operator new as a plain
  `inline` throwing function (Mem_AllocWithTlsHeap, `throw std::bad_alloc()` on null). /Ob1 does not expand it but
  the failed inline still leaves the dead temps (004a8700, 004a87f0). Sisters to try: 004a8680, 004a8880, 004a8950,
  004a8a20 (inline WString parts may add the last 2 temps).
- Early exits sharing the wrong epilogue: write the miss test first, `if (*p != item) { ++p; continue; }` (0093e370).
- Zero register set too late (xor after push): make only the LAST of the zero stores volatile (009795d0).
- A store scheduled after a vptr load: `{ int& q = f10; q = 0; }` pins it (00545280, 00642670).
- Register-ABI callee through a one-line inline wrapper changes the arg register before it (0042bf60).
- Base-call arg registers differ only on the early-return path: an inline helper that makes the base call itself on
  every path (00448bf0). `NameEntry*& n = obj->names;` fixes SIB order where a pointer copy does not.
- `cmp al,bl` on a volatile bool: copy it to a local first, `bool pd = pending;` (00642670).
- `f(x, y, g->Get(), 0)` pushes 0 before the call; `void* z = g->Get(); f(x, y, z, 0);` pushes it after (00941ed0).
- x87 Sq() sum: accumulate `double s = Sq(a); s += Sq(b); s += Sq(c);` (005cd700); colour-pack helper as one nested
  expression stored to a named local before neighbouring stores (006f92e0).
- Two float join locals with swapped xmm regs: declaration order AND the first switch case's assignment order
  together (00575af0). Struct assign store order: a __forceinline Assign() with sink-searched order (00bca6d0).
- Whole body in a `__forceinline` free helper `(Party* ps, m){ Party& s = *ps; ... }` fixed a 3-register rotation
  (00696ee0, as 004501f0).
- DEAD ENDS: 00820b80 (State_* ctor const-load rotation, whole family), 007cd9f0, 00b9bec4 (/O1 slot order), 008cfe30,
  0043cf70 (lead: load f8 early without a named local), 006f7cc0, 00805170, 004c1a00, 00b8dcb2 (/O1 /GS slot order
  looks use-count based), 008e23d0, 007aec50. Real sizes: 0093e370 104, 00941ed0 1704, 004c1a00 9085.

## LESSONS FROM NEAR 106-110 (~96.8% start: 2 of 15 matched, 3 improved - mostly known dead ends now)
- sink.py prints an instruction score next to the byte score; when a variant changes the length, rank with
  `--rank insn` instead of writing your own idiff script.
- A function whose out slot is reloaded into eax before ret RETURNS the out pointer (00638130).
- A zero store scheduled before the rest of an inlined ctor = a member sub-object with a zeroing ctor,
  `struct I { int v; I() : v(0) {} } f34;` (008c08b0).
- One extra read of a spilled local flips register colouring AND slot sharing together (004e3620: use counts).
- Store order of 6 fields: sink all 720 orders, only 1 scored best (005c1c90).
- 005af4c0 / 00851270 lead: original frame +16; a 12-byte volatile handle copy fixes the frame and Vec3 slots but
  shares a slot it should not.
- DEAD ENDS: 00bcfd90, 0057d6a0 (+00535130 bad_alloc temps), 008a99e0, 00476e90, 00b794ab, 00b97f28 (/O1),
  007bb1e0, 007ae6e0, 007952a0 (inline Resize address reassociation). Real size: 007bb1e0 1333.

## RULES FROM THE DEAD-END FAMILY STUDIES (Dec 16; full reports: matched/family_N_report.md)
REGISTERS (family 3, 4 matches):
- Single-use temps that can take any scratch register get the NEXT one in a per-function round robin
  eax -> ecx -> edx (skipping busy ones), in code order. One extra temp early shifts every later register by one.
- Multi-use temps and two-definition temps (a ?: result) stay out of the round robin (first-fit, usually eax).
- Callee-saved: first-fit esi, edi, ebx, ebp; more uses go first, ties to the earlier definition.
- TRICK `x ? x : x`: no code, but makes x a two-definition temp - shifts every LATER scratch register back one step
  and can swap callee-saved registers. Only on a new value (argument, initializer, store): `r.Open(src ? src : src)`,
  `Font* tmp = f ? f : f`. For "registers rotated by one step" diffs, sink the position of one `x ? x : x`.
STACK SLOTS (family 2, 6 matches):
- ONE volatile access (a param read once, or one store to a global/member) turns OFF VS2005 stack packing for the
  whole function: every local/temp gets its own slot. Fixes "two temps share a slot the original keeps separate"
  (the bad_alloc family). Not for /Od or /O1; a volatile cast on an ordinary local does nothing.
- (The full rule is in HOW CL PLACES LOCALS ON THE STACK, Dec 25; it replaces the notes below.) Slot order: esp+0 upward, most-used first (uses left after optimisation; reads/address-takes count, stores barely);
  ties to the earlier last use. Declaration order and names do not matter.
  CONFLICT (Dec 16, contributor PRs - evidence on both sides, not resolved): PR #8 says float local DECLARATION order
  set their slots (005ca110); big_839 says SIZE decides the dead-param-slot local (006b1950); PR #279 saw FIRST-USE
  order and fixed it by grouping adjacent locals into one anonymous struct (0081e8b0); spill-slot order followed
  zero-init STATEMENT order (`int bestJ; int bestI = 0; bestJ = 0;`, 00b07b90 MATCH). Family 2's use-count rule is
  the measured one (6 matches); treat the others as tie-breaks to sink.
  /O1 (corrected Dec 16, PRs #132-#370; was "unresolved"): address-taken function-scope locals always own a slot,
  address-taken locals in disjoint blocks share, spills are packed by lifetime, the address-taken local with the MOST
  uses gets the dead param slot (00ba05e6); fewer named variables fixed a whole frame (00bb58e0 17->100). Earlier
  /O1 reports still disagree: declaration order (00b8732f, 00b8599a), use counts (00b8069e), neither (00b9bec4).
- Two objects share a slot only if neither's scope contains the other (inlined bodies are child scopes).
SPILL RELOADS (family 4, 1 match): after a call that cannot write memory (sinf etc.), spilled values reload in
  internal symbol order: named locals/params first, compiler temps later in creation order (00bcfd90).
SSE2 OPERAND ROLES (family 1, 1 match):
- Same base: the load at the HIGHER displacement becomes the mulsd/addsd destination. Different pointer params: the
  earlier param ranks ~16 bytes higher per position; `this` after params. Computed-in-statement > memory > register.
  Names and written operand order do not matter (except exact ties).
- KNOB: `__forceinline float Pad(float a){ float q = a; return q; }` around a computed float adds no code but the
  NUMBER of Pads in a block flips roles elsewhere in it - sink the counts (00547b10: counts (1,1,4)).
FLOAT CONSTANT REGISTERS (family 5, 11 matches):
- Each distinct float constant is one value living from its first to its last use in SOURCE order; it takes the
  lowest free xmm register; a scheduler then hoists each load as early as that register allows (the "alternating
  xmm0/xmm1, one store early" pattern). So the original's registers tell you the statement order:
  tools/match/family/family_5_ra.py lists the orders that reproduce them; family_5_auto.py <file> <addr> "<first stmt>"
  writes a sink.py variants file. A constant in an inline member ctor counts even if that store is later dead.
- Plain member stores get reordered; stores through an inline member (`f80.Set(...)`) or `{ T& q = f; q = C; }`
  stay in source order. State_*/Bot_* timer struct: `TA() : a(1.0f), b(0.0f), t(-999999.0f), f(false)` or
  `TC() : b(0.0f) { a = 1.0f; ... }` - the choice decides which constant lands in xmm0/1/2.

## LESSONS FROM CONTRIBUTOR PRs #367-#370 (Bryman360, near_111-128: 31 matched)
`x ? x : x` (family 3 rule) in practice - sink.py over POSITIONS (and over PAIRS) finds it fast:
- On a copied local / bound pointer / call argument: `g_users[pl ? pl : pl]` (00432b20), `cf = cf ? cf : cf;`,
  `(g ? g : g)->lock.leave()` turns `mov ecx,[g]; add ecx,K` into `mov eax,[g]; lea ecx,[eax+K]` (006226b0),
  inside an inline helper `Wait(h ? h : h, ...)` (00491410), before an inline accessor (008774f0).
- A value the original always reloads into eax: `{ int k = *pIdx; k = k ? k : k; ... }` on 3 of 4 reads (00630570).
- Sometimes TWO copies are needed together (007f66c0, 00430860). `unsigned hh = h ? h : h;` inside Resolve moves a
  handle load between two stores.
SCHEDULING / STORES:
- Ref-form stores `{ float& q = x0; q = v; }` fix mis-scheduled stores and early epilogue pops (007a75c0, 006ef700,
  007788b0 - there with the volatile global read moved first).
- Misplaced EH state store: make the NEXT store volatile `*(volatile int*)&f = 0` (0079c340).
- Float constant hoisted above a vptr store: write 4 struct copies as `for (i<4) q[i] = g;` (008ef460).
- `mov eax,[g]; test eax,eax; jl` vs `cmp [g],0; jl`: read through `const volatile int&`, test `if (!(show < 0))` (00672140).
SSE2 ROLES (family 1 additions):
- Inline Cross with MIXED passing `Cross(Vec3 a, const Vec3& b)` (004fc990); D3DX-style `AddTo(&c,&c,&v)` (006fcea0).
- Roles follow how each component was LAST DEFINED: re-assign components after `Vec3 v = a - b;` (005e36f0);
  `double s = x*x; s += y*y; s += z*z;`; move `Matrix& product = *out;` above lookup calls (00554370).
OTHER:
- SIB order `[ecx+eax]` vs `[eax+ecx]`: a named base pointer `char* en = s->enabled; en[idx]` (00bd3630).
- if/else swap with wrong regs + layout: two ternaries with opposite tests (00750130).
- `&param` in eax vs ecx: a 4-byte struct by value passed on as `const Key&` (00770c60).
- /O1: `if (x<w) { init; do {...} while (x<w); }` (00baf4c2); early `if (ret < 0) return ret;` (00b7aeca);
  small RAII holder struct fixes an unused frame slot (00b9a152). `while (--count >= 0)` = `sub r,1; js` (00584cc0).
- After `if (r != 0) return r;` cl folds a later `r + 1`; one result variable + one exit keeps the jne (005c2290).
- x87 max: `(b > a) ? b : a` = `fcompp; test ah,5; jp`; `b <= a ? b : a` = `test ah,1; jne` (00baf694).
- Frame +16 family (00851270, matched): one 8-byte volatile HandleEntry AND one 12-byte HandleCopy per inlined
  Resolve call site - try it on sister 005af4c0.
- Fix vtable slot counts from the original displacements before trusting check.py's score.
- Don't trust old header notes: 0045f060's "check.py misreads __catch" was a wrong element type.
- check.py / sink.py instruction scores break after jump tables (objdump stops at $LN labels).
- Dead ends: `test` vs `cmp reg,<zero-reg>` (00554220/290/300 - lead, corrected Dec 16 PRs #1-#69: one result
  variable reused by both calls, 00b9c9d4; a field copy `unsigned c = list.count; if (c > 0)`, 00655760); `mov ecx,this` before vcall arg pushes (009444d0);
  x87 float spilled as dword (00812de0, maybe RTM); dxerr jump tables without padding (00a24687); /O1 known-zero
  eax reuse (00b91fa4, 00ba92f6).

## CONTRIBUTOR LESSONS (PRs #1-#370, consolidated Dec 16)
Mined from 215 contributor PR descriptions; only what the sections above did not already say. Contradictions with
older lines were fixed in place (search "corrected Dec 16"). Open retries: matched/scratch/pr_retry.tsv.
- CAUTION: float literals/constants are relocations, so a WRONG constant value still byte-matches (00566ef0 matched
  with 1.00000012f, 004ff460 with 1e30f). check.py cannot catch it: write the value the original's .rdata holds
  (read it with pecoff.py), and reviewers should check literals.
REGISTERS
- Constant 1 in a callee-saved reg = ONE result variable set to 1 and cleared on the other paths, single `return r;`
  (`bool r = true; ... else r = false; return r;` 00bc8720; `int r = 1; if (x) {...; *h = r; r = 0;}` 004339d0).
- Zero in a callee-saved reg is often CONTROL FLOW: zero stores after an `if (buf == 0) {...}` run on every path and pin
  ebx; an early return inside gives immediates (0066aed0). `count = 0; mask = n-1;` gives `mov [x],0`, the other order
  caches `xor ebx,ebx` (00bdb400). Other fixes: one `f = 0;` after an if/else chain (0042a200 49->100), the tested
  field volatile (0083e6a0), late byte tests in a `__forceinline` accessor (00897c90 14->99.7), param copied to a
  local before a log call (0069c830 23->100), call result as `T* volatile` read once (0080faa0). To KEEP 0 in edi:
  `Msg* m = 0; if (!stopped) m = ...; return m;` (0066ac20).
- `cmp eax,<zero-reg>` instead of `test`: one result var reused by both calls (00b9c9d4); `unsigned c = list.count;
  if (c > 0)` (00655760). Bool arg as `sete bl; push ebx` when unwanted: write `i == 0` in each call's arg list (004bb200).
- Name call args right before the call (`int sz = g->f50; void* d = g->f0;` 0047fff0 77->99; `wchar_t* buf = *str;`
  0046a070) or copy a field to a local (`int n = o.list.count; f(n);`); the opposite - an accessor called twice gets
  CSE'd and spills: read the field directly (004995e0). Byte field in bl = read it directly twice (0097fa70).
- Callee-saved ties follow definition order of plain locals: move the winner's initialiser earlier (0046a1f0,
  00b30560, 007a23c0); base-pointer locals `base + a->off` - sink all permutations (008dd1a0).
- Nested calls in arg lists are evaluated AFTER later args are pushed: `f(g(), &local)` hoists the lea (00456b30); split
  into named results to reorder (00404f50, 00b46f90), nest to get p pushed before g() (00a9fce0).
- In-file `__declspec(noinline)` callee: cl knows its exact clobber set - values stay live across the call (this in ecx
  004aa420, edx 004d5f90, vector first/last in esi/edi 00858370). Register-arg statics: an extra param of a `static
  noinline __stdcall` helper lands in EBX (00b858ef), the pointer as FIRST param in EDI (00403400); eax+ecx params only
  without /arch:SSE2 (00a976e0). `mov ecx,[ebp+argN]; push n; call` + `ret 4` = thiscall member of that arg's type.
- Register-ABI callee whose eax arg is an earlier global load: pass that global as the eax arg (00430860 71->96).
  `mov ecx,[g]; test ecx,ecx` with ecx live at a later call = g is that call's `this` (00712d50).
STACK
- Frame N bytes short with every slot right: the local struct is bigger than the code touches - add an unused tail
  (`int extra[2]` 00578090; 12-byte out-param 0081de90); local at the wrong offset but right frame: its size is wrong
  (004f2490); frame 8 short with a misplaced by-value return temp: the returned struct is bigger (PR #266).
- `new T(x)` / `list.push_back(new T)` result in a dead arg slot: pass it to an inline wrapper taking the pointer BY
  VALUE (`Add(T* p)`, `__forceinline Push(L& l, T* e)`); a named local adds 4 bytes (00847950, 0087c160 62->91).
  WS/class by-value param of an inline wrapper needs `__forceinline` (plain inline is refused, 0067b590).
- Out-param in a dead arg slot later held in a callee-saved reg: `Node* nn; Acquire(&nn); n = nn;` (00ba8ba9); read
  back only on one path: separate temp `unsigned t; F(&t); k = t;` (00984ac0). A vcall result spilled to a slot later
  used as out param = ONE variable `r = 0; vf(&r);` (00910af0). Gap under an out-param: `int l[2]`, pass `&l[1]` (008755a0).
- Slot sharing: an aggregate never shares with a spilled scalar - a slot holding a count and later a Set() target is
  one struct (00762920); separate slots per switch case = pass a TEMPORARY (`Spawn(p, &Xform())`), named locals in each
  case share (PR #275/#277); frame too big: block-scope the tail section / one out-param (PR #343), or pass the local as
  a temporary so it shares a big array's slot (PR #359). Two address-taken Vec3s for two calls are two variables.
- /GS layout: only a local whose TYPE holds a char array sits next to the cookie (union a key with a char array);
  `lea ebp,[esp-N]` + cookie at [ebp+N-4] = big local with a char buffer (00716220); frame 4 short = one more trailing
  int in the buffer object (00667610).
SCHEDULING / STORES
- Store order without volatile: write through a separate pointer `Box* bx = &e->box; bx->a = ...` (00ba92f6); dtor
  `p = 0` sinking: `*(T* volatile*)&p = 0;` inside inline `SafeDelete(T*& p)` (0075f7b0); every store of a macro run
  volatile stopped /O2 hoisting a shared reg (006407e0); two bool stores keep order only if BOTH are volatile (00a64120).
- `__declspec(noalias)` more: on a guard ctor + callees keeps a guard member in a register (0049c4d0), restores a tail
  jmp (big_1724); NOT on callees returning via hidden pointer (0043fe90). `T** __restrict out` lets a global load move
  above the store through it (00663980).
- Getter the original calls BEFORE the arg pushes: named local first (`Finder* f = h.Get(); f->Find(key)` 007d9fd0).
  Iterator advanced before use: bind `unsigned& v = it->val;` first (0049cae0 45->95). Head pop re-reading data[idx]:
  reassign the same local (005f8c70); a member the original reloads in a loop: `const Vec3& v = pos;` INSIDE the loop.
- Rolled loops: `int i = 0; do {...} while (++i < 3);` (for-forms unroll, 00787b60); big body: `do{}while(i<8)` with a
  forceinline body (00967180); 9 iterations unrolled 3x = nested `j += 3`; constant 8-trip `a[i]=..; b[i]=..;` gives
  interleaved [0],[8],[1],[9] copies (007086d0). Count re-read each pass: `c = o.count;` at the loop end (00574490).
- Loop shapes: `while (cnt != 0) { --cnt; ...}` = mid-body `sub ebx,1` (00557120); find loop that returns on a hit:
  `if (x->id != id) continue; ...; return;` (004afd50 72->100); `test; jle; xor; test; jle` = `if (n>0) for(...)`.
- Tail merging: identical case bodies merge into the case WRITTEN FIRST (00b8c41c, 00b90eb4); an inline `int` wrapper on
  one case or a forceinline `SetFlag()` stops merging/threading (008d8930); volatile bool members stop merged flag
  stores (007fbef0 38->94); `while (status == 0) { switch }` keeps case tails separate, do-while merges (00ac70a0).
- Branch layout: an identical extra store in both arms keeps branches instead of sete/lea (006f2010 25->73); `if (A||B)
  return E;` moves E to the end, two ifs keep it inline (00b8cd71); `mov eax,esi` before the last ctor store: write
  that store in both branches (00582640).
- HRESULT chains: `long hr = A(); if (hr >= 0) { B(); hr = C(); } if (hr >= 0)` = `cmp eax,ebx; jl` (00677fc0);
  success-last /O1 init = `goto Error/Cleanup` labels (00b87b90); two identical `return HRESULT_FROM_WIN32(
  GetLastError());` for a shared fall-through error block (00ba193b); `goto done` instead of duplicated tails (00bb2d7e).
SSE2 / x87
- Float ARGS go through x87 even under /arch:SSE2 (`fld; push ecx; fstp [esp]`, 00495360); `movss; movss [esp];
  mov ecx; push ecx` = by-value `struct {float f;}` from an `extern const float` (0087c330). x87 value left on the FPU at
  every `ret` = returns float (00b11f90 14->98); `fld; fmul; ret` unrounded = returns double (005990a0).
- `/arch:SSE` (not SSE2): x87 fcomi/fcomip with no SSE ops (005c0470, 007a9050). `(unsigned)` of float/double under SSE2
  = inline `fnstcw; or 0xc00; fldcw; fistp qword` (0057e510, 006b6fd0); __int64 cast calls _ftol2; /O1 XUI `(DWORD)`
  calls _ftol2, `(int)` _ftol2_sse (00b7e201). `_CIfmod; fstp; fld; fstp` = C++ `fmod(float,float)` (00bc22f0).
- Compare forms: `x < 0.0f` = comiss, the literal on the LEFT `0.0f > x` goes through double (00880320, 0087da10);
  `!(fabs(x) <= eps)` = `comisd eps,|x|` (007c3670); `extern const double` keeps comisd after earlier stores, a literal
  schedules before them (009082d0); /O2 rewrites `x*-1.0*x` unless constants are extern const double (004b4d10).
- Narrowing: `return expr;` = cvtsd2ss, `float f = expr; return f;` = cvtpd2ps (0081d190 vs 007f7130); a float literal
  loads before the prologue push, an extern const does not (006ae1a0). Convert-all-then-store = build a temp with a
  float ctor and assign once (006e8bc0, 0047cb20). `flag ? v + d : v` keeps one cvtsd2ss, if/else converts per branch.
- By-value vs const& per param of inline math helpers moves roles (00572a10 84->100, 008dd1a0); operator SHAPE decides
  rounding: by-value `operator*(float)` + `operator+=` rounds each product (007a2b50), `Vec3 d; d = pos; d -= p;` loads
  all before stores (007faf10 71->99.7). 3x4 multiplies IN PLACE; bind rows first (006e4a00); Quat->matrix as forceinline
  `Mat43::Set(q,p)` (008f9d80 77->100). Two float params in wrong roles = one Vec2 by value + inline `+=` (0091e040).
- SSE2 select: `float a = i==0 ? f : K;` (00566950); `if (c) x *= a; else x *= b;` hoists the shared load (005481f0).
  pxor + many `movq [x],xmm0` = `_mm_setzero_si128()` + `_mm_storel_epi64` per store (007c82c0 18->86).
- x87 NO-CODE KNOBS: self-assign `t.x = t.x;` / `out[1] = out[1];` flips commutative operand order (00a55310, 00c0a2e0);
  `a.dot3(b)` vs `b.dot3(a)` (big_1783); `v.getSimdAt(3)` for `v.w` (00bdcd20 58->99); by-value hkSimdReal params,
  mB before mA (00c1ee80); dead `w` in mul4 (00be0920); plain-inline hkVector4 methods keep dead w stores (00ae5a50).
- x87 forms: `x = i * x` = `fld st0; fmul [x]`, `x *= i` = `fld [x]; fmul st,st1` (big_1495); `x = y = z = 0.0f` =
  reverse `fldz; fst` chain; `const hkSimdReal&` scalar = `fstp; fld` temp (00ac7680); hkVector4 temp slots follow
  dot-statement / block order (00ae5790); `(float)sqrt((double)x)` = one fstp, sqrtf adds a round trip (big_1738).
EH / CTORS / TEMPLATES
- EH frame with NO state stores: ctor with members whose inline dtors + a dead call (00422ee0) or real vector members
  (00915560); dtor with missing in-between states = declare the next callees `throw()` (0093e910); stray state=0/-1
  around std::fill/_Rotate = element operator= `throw()` (008a6940, 004436d0); `_Destroy_range` nothrow (005cbb30).
- Class operator new tells: `push 0x18; call new` with no cleanup = class `static __stdcall operator new` + non-usual
  `operator delete(void*,int)` (00ba187a); XUI `new T[n]` with cookie + `dec ebx; jns` = T has a dtor (00ba2820); `mul
  edx; seto cl` = inline global `operator new[]` (00576f10); Havok new without null check = forceinline class op new.
- Ctor store order: global stored before the vptr = polymorphic base `Base(){ g = this; }` (big_735); derived field
  before the vptr = intermediate `__declspec(novtable)` base (PR #158); base storing NO vptr = novtable base with a
  virtual dtor (big_1346); inlined ctor loading all fields first = separate int ctor args in reversed order (PR #164).
- `??_G` is only emitted with the vtable: add a global instance (006e22a0, 006ed500); recipe `~D() throw(){}` + class
  `operator delete` + `void Use(T* p){ delete p; }` with `??_G` on the FUNCTION line (007e5830). One out-of-line `push 3;
  call ??_E` = member `VecDelDtor(unsigned)` called directly (004d2030). Compiler copy ctor: `#pragma inline_depth(0)`
  + `void Make(T* d, const T& s){ new (d) T(s); }` (004426d0).
- Function-local statics: init constant reloaded inside each guard = initialise from `extern const float` (0082fa80);
  a static with a dtor adds an EH frame - write the guard by hand (00b78530); brace-init folds, a ctor keeps the guard.
- Hidden-pointer returns: 8-byte POD comes back in edx:eax; with user ctor/copy ctor via hidden pointer (CONFLICT: PR
  #340 says the copy ctor is needed, PR #275/#283 a user default ctor is enough); 4-byte iterator hidden-pointer only
  with a user ctor and NO user copy ctor (0049cf00); returning `Quat&` (`mov eax,ecx` at entry, 007c9db0 6->75).
- Real STL: ~800-byte "ctor_dtor" with 0x66666667 = `vector<T,GameAlloc>::_Insert_n` (005f33e0); `IV((size_type)1,val)`
  for _Construct_n (00465c20); find() vs literal `-1`, not npos (009861a0); `_Median` 3 args = std::sort with member
  operator< (00839190); dynamic_cast via `__RTDynamicCast` needs a dummy virtual at slot 1 (006a0fa0).
- Jump table where `case 0` and the default share a block: write `case 0:` with its OWN copy of the default (00414640);
  `this->Virtual()` in a dtor is devirtualised: call it from an inline member (big_1771); VS2005 never inlines a function
  taking/returning WString by value inside an EH function (big_1326); `extern "C"` XUI calls are nothrow (0042f280).
/O1 & FLAGS & COMPILER (RTM)
- A `// FLAGS:` line REPLACES the defaults: keep `/arch:SSE2` or double math silently becomes x87 (00487ba0).
- RTM SIGNATURE: SP1 builds small index constants as `lea reg,[reg+1]`, the original `mov reg,imm` = VS2005 RTM: add
  `// COMPILER: RTM` (00abaf40 MATCH; Havok). dxerr.lib (0xa3bxxx) is VS2003 (/GS without `xor eax,ebp`): unmatchable.
- Unoptimised `push ebp; mov ebp,esp` frame with this reloaded at every use = `/Od /Gy` (+ /arch:SSE2 for SSE2 math,
  + /Ob1 when inline locals take slots) (004ab730, AnimTransition vf15-17). `lea ebp,[esp-N]` = `/O1 /Gy` WITHOUT /Oy-
  (00bb6977); /Oy- gives `mov ebp,esp`. `/O1` taking `&param` needs /Oy-, register-light XUI ones must not (00b8a9ea).
- Without /arch:SSE2: struct copies become dword movs/rep movsd instead of movq (00a90fe0, 00a910c0), XUI functions
  passing floats as `fld; push ecx; fstp [esp]` (00b8649c), 0xbc3xxx radix x87 twin (00bc3be0); 0xbc3xxx Sample_* NEED
  /arch:SSE2 added. `add [mem],1` instead of inc in the 0xbxxxxx /O1 region = that function is /O2 (00bccd10).
- /O1 tells: `pop ecx` for 8-byte cleanup, `push [mem]`, `push imm; pop reg`, `abs()` as a call without `#pragma
  intrinsic(abs)` (00ad14f0); a union/address-taken local adds an ebp frame - use `_byteswap_ulong` intrinsics; `/O1 /Gz`
  makes static helpers callee-cleaned (00bb775a); `local RegFn f[31] = {...}` = 31 stores + /GS- (00b7db4e).
- /O1 switch: `case 2: case 3:` sharing a body gives a cmp/jle tree, separate bodies `sub; dec; je` (00b8c4e6);
  `BOOL b = (flags & 2) == 2;` = `and al,2; sub al,2; neg; sbb; inc` (00b891eb); 28-byte struct copy = rep movsd,
  7 assignments = mov run (00ba6951). `call memset` with constant size: `#pragma function(memset)` after the declaration.
TYPES / LAYOUT
- 8-byte fields at 4-aligned offsets are `int[2]`/`struct{unsigned lo,hi;}`, not `__int64` (any __int64 or double in a
  polymorphic class pads the vptr to 8) - or `#pragma pack(push,4)` (00527180, 0064dfc0, 0083d830); Netlib session
  `pack(push,2)` (006f04f0). Only the class DECLARING the vptr is padded: move doubles into a derived class (0066c290).
- `__declspec(align(16))` TYPE as a member shifts offsets: unaligned type for members, align only the local (00564d70).
  Base call as `mov ecx,esi` needs the vptr declared in the BASE; virtuals only in the derived give `lea ecx,[esi+4]`
  (005a37a0). MSVC puts the polymorphic base at 0 even if a non-virtual base is declared first.
- `mov cl,1` reused for flag stores = `char` fields; plain `mov al,[x]` return = `bool` (006f5480); `movzx` byte copies
  = `unsigned char` (00442310); `mov; sar 24` instead of movsx = volatile field (00498210).
- Bitfields: `and 0xc0; cmp cl,0x80` = SIGNED `int st:2; == -2` (004f1940); `and 0xfff00000`/`shr 0x14` = `minor:20,
  major:12` (005ccfb0); `shr r,N; test r8,1` = `(f >> N) & 1` via inline bool accessor, a bitfield gives `test byte`
  (0071e7a0); one plain `f = f & 0xdf | 0x10` = mov/and/or/mov, bitfields give separate memory ops (big_909).
- `new T` pushes sizeof(T): give T its real size (007f7000); `ret 8` reading one arg = unused trailing int param
  (0058b040); table walks `[edi+tbl+4]` = one extern array per field with the struct stride (0090e2e0).
TOOLS
- TSV sizes: many "real size N (TSV M)" notes in PRs are still unfixed and cap scores - see
  matched/scratch/pr_tool_issues.md. A 98.6-99.6% with only relocation stars can be a FIELD OFFSET shift (1-byte empty
  struct, 007397c0): run rc_bad.py first. Frame-slot tuning: compile once with `/FAs /Fa"<abs path>"` to read offsets.
- Jump tables: read the dword table, then the byte index table right after the last dword entry; write cases in asm
  block order (00587c10). Big vtables: `#define V4/V16` dummy-virtual macros (00823760). FuncInfo: find the `B8`
  `mov eax,imm` in the EH handler stub (a cookie check may come first).
- ltcg.py cannot link the real STL (unresolved basic_string imports) and `::sqrt(float)`/`fabsf` (use `sqrt((double)r)`);
  its handle forwarding adds `and esp,-8` (00792500). verify_branch.py is the PR verification tool.
- matched/scratch/ is git-ignored: rc_bad.py, big_1030_full.py and the generators named above are missing in a fresh
  clone (PR #145, #155).

## LESSONS FROM CONTRIBUTOR PRs #371-#375 (Bryman360, near_129-152: 31 matched)
- `Tn` helper: `template<class T> inline T Tn(T x){ return x ? x : x; }` - the join inside a small inline works where
  the in-place form does not (006feba0, 0084b330 accessor `int* Fp(){ int* p = &f; return p ? p : p; }` as a call arg).
  Join on the FIRST statement fixed a whole-function esi/ebx swap (008f01e0); on loads from memory (`g ? g : g`) where
  plain locals did nothing (0071fa10); on both args of one call (005f3800); in one switch case only (0045c810);
  `v == Tn(Wrap(...))` fixed a this/param swap (004355c0, sisters in the 0x43xxxx Find/Select family);
  /O1 do-while: `p = q ? q : q;` as the loop's last statement (00ba3163); /O1 join in a loop condition stops rotation.
- SSE2 roles follow how an operand was DEFINED: `__forceinline SubP(Vec3* r, const Vec3* a, const Vec3* b)` (006d5a20),
  `float s = Tn((float)sqrt(..))` (006fc4b0), cast only the first product to double (007ca050), name the divisor
  inside the helper `float l = Length(); return *this * (1.0f/l);` (00875820). Accumulator register follows its USE:
  clamp as one ternary into dst (00bcf960).
- VCALL TRIO SOLVED (was a dead end): "vptr load after the arg pushes" in 008037a0 was a wrong argument split -
  check every callee's `ret N`; the vcall was `R MakeR()` (4-byte R with user copy ctor, hidden return pointer)
  nested as an argument of a 9-arg Start. Retry 00803f80 and 0083ef60 the same way.
- Handle Resolve push placement: sink volatile/plain per HandleEntry access and store order (007b0bb0, 007c46a0
  1 of 192; sister 0088d440).
- Frame too small: 12-byte struct local with one used field (00870da0, 8 bytes); one volatile store in the right place
  `*(volatile unsigned*)&m[k] = prev` (004d7ce0, 4 bytes); unused 4-byte slot = a named dead-looking temp (0049e8b0).
- {int,int} copy as load,load,store,store = copy through a temp `{ Pair t = src; dst = t; }`; lazy-log static loaded
  too early: `*(Log* volatile*)&logger0` (0069fb80); declare a lazy-log global `static`, not extern (00668dd0);
  lazy log-channel blocks as `__forceinline` getters returning the slot pointer fix esi/edi (00690ee0).
- Guard bits of function-local statics are per function: a dead `if (lv == 1) { static int d = Zero(); }` with a
  throw() Zero() takes guard bit 1 without an EH state (00690ee0).
- SIB order on `tbl + idx*0x40 + off`: a typed element pointer per store (0060c190). `test al,al` vs `mov eax,1;
  test eax,eax`: `return !IsSent();` with an inline bool helper (00633a50).
- Split an object chain into named locals so a /GS shadow arg loads before the vptr chain (004d6850).
- Constant args `(0, 0x80000000)` as one 8-byte struct by value gives `mov ecx,imm; push ecx; push eax` (0068aec0;
  its old 66.2% header came from an ltcg build, plain check.py says 94.7% - re-check old ltcg scores).
- `new T(...)` temp slots: one volatile read in the last by-value arg; pass `ConnBase*` to a `const ConnId&` param (0069cab0).
- Backward copy `add -8`: bitfields in a sub-struct with user operator=, `*--dest = *--last` (005ea200; sister 005d4490).
- `*(volatile float*)&x` switches SSE2 code to x87. With a switch jump table, check.py/sink.py scores mislead -
  count differing instructions over a full .obj objdump.
- Sisters to try: 0087f300/0087f640/0087f7d0 (Make() vcall arg join, 0087f480), 005d4490, 0088d440, 00803f80, 0083ef60.
- Dead ends: conn/id load order (00659d70/00659e80/0065c380); 004fd1e0 by-value cross; 006ac4f0 SSE2 blend;
  008fb780 vptr load before pushes; 0082bfe0, 008d7080 callee-saved swaps; `and esp,-0x40` slot order (0075a5b0);
  x87 float->unsigned fldcw (0065b1b0); 006fee80 dot roles; 005274a0; 00689ef0; 007f6570; 00bc3110.

## LESSONS FROM CONTRIBUTOR PRs #376-#381 (Bryman360, near_149-174: 42 matched)
- SUBSETS of Tn sites: many fixes need 2+ joins at once (007c04f0; 00630620 needed Tn on reads 2-9 of `*pIdx`;
  004e3f20 a 9-site subset sink fixed a whole-function callee-saved permutation - Tn on POINTERS moves callee-saved
  registers, Tn on scalars did not). knobs.py does pairs; widen to subsets when singles/pairs stall.
- Former dead ends cracked: 008f04c0 64-bit handle-compare "high-zero xor" = round-robin shift from an earlier inline
  (`ListNode* np = n->prev; np = np ? np : np; np->next = n;` - sister 007bf9c0); conn/id load order 00659e80 93.9 ->
  99.3 with `*(volatile int*)&g_replRespId` in the inline MsgId ctor + Tn(conn) + Tn(q.b) (sisters 00659d70, 0065c380);
  vcall trio: 00803f80 also `R MakeR()` nested as 4th arg of the 9-arg Mover::Start - 0083ef60 next.
- sr::*Change::vf02 encoders: base call outside, rest in `__forceinline void Enc(Self* ps, Stream* s) { Self& self =
  *ps; ... }` fixes esi/edi/ebx swaps (009482b0, 0094e960).
- CONSTANT FROM MEMORY: a 0.0 the original loads from .rdata (not xorps) = `extern const float g_zero` (0052a320) -
  try this on the constcheck leftovers (matched/scratch/constcheck_report.tsv "0.0 from a global").
- Jump threading: cl skips a re-test when it knows the value; a volatile init store `*(Ent* volatile*)&best = 0;`
  stops it (008145a0); per-branch stores then re-test: `_ReadWriteBarrier()` after the if/else (007cc6a0, 007cc730;
  sister 007cc800). `v != 0 && v <= 4` folds to `lea v-1; cmp 3` - use a switch or Tn(v) to keep two compares (00b8bee0).
- Volatile pins a read EARLY: the field read before the volatile ones must stay plain (005dc440).
- Stores: give a sub-expression its own named local to move it past a vptr load (0052ec30); ref-form on the LAST of
  several stores (005da3a0, 005e8a10, 0050b500 x87 fstp); ctor: int member assigned in the BODY, not the init list, to be
  stored after a sibling's zeroing ctor (0073f230; XUISet*Command sisters); vptr store before base field stores =
  fields set in the ctor body (0050f070, 00647900).
- Long `*slot = K; return true;` chains: each store block takes the next eax/ecx/edx in source order and cl merges
  identical blocks itself; copy the original's `||` grouping (00719f80).
- Real STL beats hand-written: `std::vector<T*,GameAlloc>` push_back (_SECURE_SCL 0, /MD) put a local in the dead
  param slot (00847770). Inlined game Vec Reserve: `int cap = v.capacity; if (n > cap)` (0057d1e0).
- Signatures from asm: object loaded into eax before ret = returns it (0048e500); stored 0 local + `mov eax,<p1>` = by-
  value String return via hidden pointer (00746440); final `push n; call` without `mov ecx` whose callee reads ecx =
  thiscall member of the same object (00babc5d); /O1 eax untouched with out store in ecx/edx = returns int (00baf247).
- SSE2: squared length order = accumulator shape `double s = y*y; s += x*x; s += z*z;` (005eb7a0, 0052a320); a negated
  term shared by rows takes the dest role - name it `float n9 = -s[9];` (008e4880); moving a block into/out of a
  forceinline helper flips other blocks' roles (0053fc80); Tn on one float leaf swaps mulsd/addsd (005e12b0).
- Unrolled copy loops: strength-reduced base follows the named index `int k = i + j;` (004c3d80); `int k = --c;
  nd[k] = data[k];` fixes SIB order (008e4880). delayhlp code follows delayhlp.cpp (00988d7d).
- Old "ltcg" scores in headers are unreliable - 00581820 92.2 (ltcg) vs 94.4 plain; check matched sisters before
  believing an LTCG theory (008b1580 took 008b1700's shape).
- Dead ends: 00581820 callee-saved after CSE; 006f7490 if-converted diamond; 00836a70 `mov ecx,[eax]; test` vs `cmp`;
  00b92332 /O1 epilogue placement; 00a1288c strsafe (older lib?); 00691940 CFG layout; 0077eef0, 0087d080, 00941ac0 SSE2;
  0078ce90, 0090efd0 swaps; 0087f300/0087f7d0 Make() arg vs vptr; 009757f0 SetCount(0) family; 005daad0; 0086e480.

## LESSONS FROM CONTRIBUTOR PRs #382-#384 (jar311, near_178-192: 18 matched)
- /O1 WString append: Tn(...) / load the length early, before `_vscwprintf`.
- `{ Handle& q = state.h; q = s.h; }` delays a lea until after the field stores. Split an EH member (a separate
  sub-object) so a body store lands after the `state = 0` EH store.
- Nested call as argument `ev->Set(t->Make(...))` plus a named copy `void* pfo = fo` fixed SyncWorldState scheduling.
- A byte flag stored before an add: `unsigned char* pf = &flag; *pf = 1;` before `count += ...`.
- A nested `slots.clear()` between two bool stores fixes vptr load order. Resize copy form: `T& d = nd[c]; d = data[c];`.
- A u64 with the tag in the high dword: read it with a Hi() accessor.

## LESSONS FROM CONTRIBUTOR PR #391 (Bryman360, near_171-177)
- 2-bit state bitfield test `and ecx,0xc0; cmp cl,0x80` = a signed `int state:2` compared with -2 (004f7580).
- /O1 strength reduction takes the IV base from the last address in the FIRST statement of the loop body: put an
  anchor first (`Data s = rec + 11;`); sink subsets of which fields use a BE16 read macro (00bb5018).
- Inlined temp stores scheduled before an unrelated load: `__declspec(noalias)` on the out-of-line callee that gets the
  temp's address (List::Buynode, 00785eb0).
- /O1: Tn must be __forceinline; `*clipped = Tn((int)((flags & 0x10) != 0));` (the int cast matters);
  `wchar_t c = *p; _ReadWriteBarrier(); if (!c || ...)` keeps `movzx; test ax,ax` + a fresh reload (00ba9d18).
- `push <addr>` of an atexit dtor thunk in an XUI singleton = a real function-local `static T s;` with inline
  ctor/dtor (00b77e62).
- Copy matched sisters first (008e20e0 from 008dc5d0); `*Tn(next1) = next1[-1];` fixed a hand-written insertion sort
  (00839500 - not std::_Insertion_sort).
- Dead ends: 004feb40 SSE2 cross roles; 004509b0; 00648e40; 00bc4cc0, 008d58b0 SSE2 matrix roles.

## STATIC BITFIELD INITIALIZERS (2026-12-16)
- A RMW of a global (`mov eax,[A]; and; or; mov [A],eax`) followed by byte stores into the same dword: plain cl drops
  the RMW as a dead store. A `_ReadWriteBarrier()` between them keeps it - it is NOT LTCG. 1,748 StaticInit rows
  matched this way (tools/match/gen_bitfield_init.py). Try the barrier before blaming LTCG for a missing dead store.

## CLUSTER GENERATORS (tools/match/gen_clusters.py)
780 tiny Havok/STL/factory functions were matched in bulk from 11 shared instruction shapes (one generator per shape:
hkArray releaseMemory/reserve, hkReferencedObject operator new/delete, hkInplaceArray ctor, placement-new factories,
std::_Uninit_move, vector At, _Tree iterator operator++(int), pair<iterator,bool> ctor, derived ctors). Lessons:
- A 6-parameter STL helper that stores a byte tag into its own arg slots and tail-jumps is VS2005 SP1
  `std::_Uninit_move`; write an explicit instantiation line right after `// FUNCTION:`.
- In an inlined derived ctor after an out-of-line base ctor, a member stored BEFORE the vptr store belongs to an
  intermediate `__declspec(novtable)` class and is set in its init list.
- Ref-form ctor stores keep `xor eax,eax` above the vptr store only when every store is a zero; with non-zero
  immediates some stores must be plain (which ones varies: gen_clusters --form 0-3).
- Placement-new factory whose object has a member with an out-of-line ctor: declare that ctor `throw()` and make the
  derived ctor `__forceinline`, or cl calls it out of line.
- hkInplaceArray storage at +0x10 (not +0xc) means a 16-byte-aligned element type.
- Unsolved: Wwise `operator!=` (68 identical copies): original loads o.p into esi, cl always folds it into cmp eax,[edx].
Round 2 (D01-D20, 651 more): StaticInit bitfield without the top-bit step, hkArray ctor/setSize, pair ctors,
hkThreadMemory setter + deallocateChunk, std::list _Insert / iterator ++, push-front, Wwise scalar deleting dtors,
Lbound iterators, float vector ctors, `if (p) *p = v;`. Lessons:
- Init lists always follow declaration order; when the stores run in another order, assign in the ctor body in asm order.
  An arg going to a member out of argument order: map it in the init list (`b(z), c(y)`).
- A member struct copied dword by dword with holes (not movq): a member struct with a user copy ctor and an __int64
  field (its alignment makes the holes).
- Inlined free-list push: write `count++` before `e->next = head; head = e;`.
- Scalar deleting dtor: the marker goes on an out-of-line `X::~X() {}`; the pushed size is sizeof(X) rounded up to 4.
- Unsolved: Wwise virtual calls `call dword ptr [eax+N]` under /O2-style scheduling (cl 14 /O2 always gives
  `mov edx,[eax+N]; call edx`; /O1 adds a frame). Wwise may have been built with a different compiler.

## BOOL RETURNS (tools/match/gen_bool.py, B01-B18)
- A field loaded into its own register before the compare (`mov eax,[ecx+N]; cmp eax,K`) instead of folded
  (`cmp dword ptr [ecx+N],K`) means the field is `volatile`.
- `return a OP b;` builds the bool in a free register and copies it (`xor ecx,ecx; cmp; setcc cl; mov al,cl`) whenever
  eax still holds an operand; `return E ? true : false;` (or if/return true/false, or `bool r = E; return r;`) puts the
  setcc straight into al with no xor.
- `cmp [m],K; sbb eax,eax; add eax,1; test al,al; sete` = inline `int H() { if (f >= K) return 1; return 0; }` with
  `return !(char)H();`.
- Unsolved: Wwise `mov edx,[ecx+N]; xor eax,eax; test edx,edx; setcc al` (15 functions) - cl 14 always picks ecx.
  With C05 and D17 this suggests Wwise was built by a different compiler version.
Round 3 (E01-E30, 479 more): <math.h> float wrappers (cosf/sinf/sqrtf -> _CIxxx), user copy ctors, _Tree lower_bound/
_Lbound, _Move_backward_opt, hkArray free/indexOf, stdcall `delete p; return 0;`, std::swap, float vector Set, Havok
stack alloc, `G(a, N)` forwarders, vector size/capacity, derived ctors, refcounted string release, copy_backward. Lessons:
- `mov esi,[ecx]; mov eax,[esi+N]; call eax` with ecx untouched is a virtual call on this itself (only the virtual
  form keeps ecx and puts the vptr in esi).
- `delete p` on a class with virtuals but a NON-virtual inline dtor inlines the dtor (vptr reset + body) and the class
  operator delete; a virtual dtor gives a scalar-deleting-dtor call instead.
- Stores before the vptr store that are not in offset order: assign them in the novtable middle class's ctor BODY in
  asm order.
- Element-wise assignment of a multi-field struct needs a user memberwise operator= (the implicit one copies an
  8-byte-aligned struct with movq under SSE2); a 12-byte struct in a 16-byte slot is __declspec(align(8)).
- Plain float/double member copies use x87 fld/fstp even with /arch:SSE2; movss only appears for a float PARAMETER
  store - so Havok float setters need `// FLAGS: /O2 /Gy /EHsc` (no SSE2).
- Havok's stack allocator rounds with (n + 16) & ~15.
- Wwise keeps differing from cl 14 in scheduling (hidden-pointer load order, inc, call [eax], select registers).
Round 4 (F01-F40, 471 more): critical-section/Interlocked members, stdcall virtual forwarders, Havok quickSort,
XUI factories, hkArray expandBy/removeAt/pushBack, StaticInit, message ctors, std::_Destroy_range, pair<WS,T>
ctors, string-function forwarders. Lessons:
- Wwise dec/inc (`dec [mem]`) vs cl 14 /O2 sub/add 1: only /Os-type flags give dec and they bring other /O1 shapes.
  Wwise erase/remove families (F12, F36-F38) are blocked on this.
- A cdecl wrapper passing all args in order but with `call` (no tail jmp): make the last two dwords one __int64.
- A dead x87 store before an overwrite survives only with _ReadWriteBarrier() between them, no /arch:SSE2.
- `mov eax,1; push eax` hoisted above a null test in placement new = a 4-byte flag struct passed by value
  (hkFinishLoadedObjectFlag).
- 3-arg std::_Destroy_range stays out of line only when the element dtor has its real inline body.
- An iterator step storing into both this and an out pointer = `It Next() { p = p->next; return *this; }`.
Round 5 (G01-G50, 393 more, plus 16 partials upgraded with `gen_clusters.py --include-partial --out-dir`):
- Partial detection: look for `STATUS: MATCH` in the first 5 lines, never only line 1 (`// FLAGS:` may come first).
- A forwarder passing args in eax/edx (not ecx) is thiscall calling another member: ecx passes through. Same for
  hidden-pointer returns and calls with a local out-pointer.
- The same stack arg loaded twice for two pushes = a volatile parameter.
- Tail call with one arg in eax plus one pushed: the callee is a static function in the same file.
- `if (o) m = o->v; else m = 0;` keeps the separate immediate-zero store; `?:` merges through xor eax,eax.
- cl 14 /O2 does not merge `if (c) f++; else f++;`.
- hkThreadMemory::getInstance() result must be a reference local, or cl loads the arg before the TLS call.
- A novtable class never emits ??_G: write that deleting-dtor body as a plain member function.
- Open: `id = s_next++` scheduled before a later store (G11, G27); Wwise begin-in-esi swap-erase (G46).
Round 6 (H01-H60, 306 more + 4 partial upgrades). Lessons:
- StaticInit that pushes (dtor, count, size, array) and calls 0x9892c8 (`eh vector destructor iterator`) is an atexit
  destructor: source is `E g_arr[n];` with out-of-line ~E(), symbol ??__Fg_arr@@YAXXZ.
- Havok quickSort(p, n) with a `push ecx` frame = the inline wrapper quickSort(p, n, less<T>()).
- A pointer argument loaded before the loop-count test: the source copied it to a local first (`double* q = p;`).
- Ctor with a 2-arg base and vptr first: `xor eax,eax` stays above the vptr store only if one body store is plain.
- Havok class with a second polymorphic base: hkBaseObject's inline vptr store is dropped, the second base's kept.
Round 7 (I01-I80, 250 more + 1 upgrade). Lessons:
- A member stored first, before an earlier member and a call: ref form `{ int& r = v; r = 0; }` ahead of the rest.
- `T Get() const` loading the out pointer before the first member load = by-value return of a type with a user
  ctor (hidden pointer); a `V& out` param loads it after.
- `push ecx; mov [esp+4],0` in a function returning a copy = the returned class has a non-trivial dtor (EH flag).
- Dtor of `D : B1, B2`: a B2 vptr store appears only if B2 has a user inline dtor.
- `{0, 0x80000000}` store pairs are member structs with inline ctors.
- VS2005 vector::erase(first,last) calls a 3-arg copy only when the element has a user operator=.
Round 8 (J01-J32, retry of old unmatched clusters with /O1 /Gy; 17 new). Lessons:
- /O1 /Gy gives Wwise inc/dec and `call dword ptr [reg+N]`, but also its own size forms (`and [x],0`, `push [esp+N]`,
  `push imm; pop`, ebp frames). Wwise functions that mix /O2 forms with inc/dec still match under neither: likely a
  different compiler build for Wwise. Try /O1 /Gy once; do not sink time into flag sweeps.
- Wwise placement-new factory with an out-of-line ctor: `p = pool->Malloc(n); if (p) return new (p) D(); return 0;` /O1 /Gy.
- Havok float setter whose overwritten float store survives: `_ReadWriteBarrier()` between, no /arch:SSE2.

## LESSONS FROM THE GEMINI PRs #1079-#1110 (Dec 19; far + retry queues, each with the address that showed it)
These are single-address results unless several addresses are listed: try them, do not assume them.
### Wwise (cl 13.10, `// COMPILER: 1310`)
- `_ReadWriteBarrier()` works without <intrin.h>: `extern "C" void _ReadWriteBarrier(void); #pragma intrinsic(_ReadWriteBarrier)`.
  Put it before a post-loop store / after a search loop to stop epilogue duplication and jump threading (009a8050, 009a1bb0,
  009c0d10), load hoisting across stores (009c0340, 009ba810), or removal of a null check on `&slots[i]` (009ccc10).
- `*(volatile int*)&arg` on chosen arguments of a vcall reloads those and hoists only the others (009b4d10, 009aca40);
  inside a list loop it fixed an a1/a2 register swap (009c4d80, 96.7 -> 100).
- `Tn(x)` (`template<class T> inline T Tn(T x) { return x ? x : x; }`) also works here: push scheduling (009c2730), drain loops (009ba810).
- `int slot = 0;` instead of an early `return 1` in an else branch removes a duplicated epilogue (009bbe10).
- A volatile right-hand field in `if (m->a != m->b)` gives `cmp [mem],eax` (39) instead of `cmp eax,[mem]` (3b) (0098e730).
- `++i` in place instead of `next = i + 1` removes a `lea` and realigns the registers (009928f0).
- Scalar deleting dtor with inlined cleanup: `__forceinline virtual ~C() {}`, `static void operator delete(void*, unsigned)`, out-of-line ctor (009a6eb0).
- Locked float getters (`call [eax+0x14]`, load, `call [edx+0x18]`, `fld [esp+4]`) match with plain `/O2 /Gy`.
- `Rand_CallVf*` (9 clones): `int r = 0; int mn = m_min; int delta = m_max - mn;` BEFORE `if (delta != 0)` gives ~98%. Open: edi/ebx order.
- DEAD ENDS: ctor with the vtable store before `xor ecx,ecx` (0099d560, 83.3%); `mov ecx,0xc; lea edi; rep movsd` order (009cd010);
  redundant post-loop null check (0098ca80, 0098cae0, 009a19e0); AkList2::RemoveItem free-list block order (00994c00 family);
  `lea eax,[esi+edi]` vs mov+add (009a3290, 009a33f0).
### By-value structs, calls and conventions
- `sub esp,N; mov eax,esp; ...; push arg; call; ret 4`: a struct with a user copy ctor passed by value (008bc590, 40 -> 100).
- `lea ecx,[esp+N]; push ecx; call` then `[eax]` stored back: the callee returns a 4-byte non-POD struct by value (007d54a0).
- `push ecx` before `mov ecx,esi; call vfunc`: the function passes its own `this`, `p->vf(this)` (005115c0).
- A forwarder that uses only eax/edx and never touches ecx: function and callee are both __thiscall on `this` (0078cdd0).
- A virtual listener whose only difference is a missing tail jmp: add the unused `void*` parameter (0062e930, 0062e980, 0062e9d0, 0062ea20, 0062ea70).
- `push edi` before a call with no `pop edi` = a __stdcall argument (XUI /O1 code, 00bb2fe7). XUI 0xb98xxx getters on ecx are __thiscall
  and return `CheckHR(hr)`-checked stack ints (00b98c5e).
- Register-ABI callee: `extern "C" static __declspec(noinline)` with a caller in the same file (00be3af0).
- `test ecx,ecx; je zero; lea edx,[ecx+0x48]` = a multiple-inheritance upcast `const Base2* b = p;`.
### Copies, compares and loops
- Two back-to-back `movq` copies = ONE 16-byte struct assignment (00674c80, 4.7 -> 100).
- 8-byte Id/Key `operator==` compares as `*(const unsigned __int64*)this == *(const unsigned __int64*)&o` (007c95c0 57.8 -> 99.0, 00455410, 00456360).
- `__int64 b = base; if (b != (__int64)0x8000000000000000ULL)` with `bool r = false` (0066cb10).
- std::copy style loops that return `dst` stop the biased pointer (006865c0, 00689020).
- Backward copy: `while (--c >= 0)` is 2 bytes longer than `while (c) { --c; ... }` (0055f3c0).
- `volatile` on the tested field blocks jump threading in `do { ... } while (f == 0)` (004eebe0, 53.6 -> 96.3).
- `if (pw + 128 < endW)` instead of `pw < endW - 128`, and looping on the member count, not a local (00516020, 22 -> 78).
### Floats
- Float literals instead of `extern const float` let cl hoist `fld` and fold constants (00934060, 30 -> 99.7).
- Negate as float (`-g_eps`) before promoting to double, not `-0.0 - x` (00960f90).
- Load both `double s = g;` and `double t = total;` before the first store (00487da0).
- Matrix multiply: plain float and `const float* operator[](int) const`, no `(double)` casts (0054d740, 69 -> 100).
### Layout, ctors and STL
- Cold short else-block placed at the end: `bool skip = (A && B); if (!skip) { ...; return; } cold();` (0054d740).
- if/else-if/else with inverted fail branches tail-merges the log calls; a switch reverses the case order (00682830, 33 -> 99.9).
- Same call inlined at the first sites and out of line later: an inline method plus an extern out-of-line twin (00682830).
- WString: ctor = inline wrapper around `void Assign(const wchar_t*)`; `const wchar_t* p = L"..."; static size_t len = wcslen(p);`
  keeps the runtime loop; plain `inline operator new`, not __forceinline (0045ccc0, 26.8 -> 100).
- Build a local 8-byte Pair BEFORE the pushBack grow check (00b4be30); inline-ctor hkArray members instead of flat stores (00b4c100).
- Globals used together with interleaved scheduling: put them in one outer struct (0042edb0).
- `#define _SECURE_SCL 0` with the real <vector>/<list> headers matches clear()/assign() (00779340, 0087c430); `_Ufill` wraps the
  6-arg `_Uninit_fill_n` family (00689a20, 007154b0, 009154f0).
- A ctor that stores `this` to [ebp-4] and reloads it before every store is `// FLAGS: /Od /Gy` (004a8590).
- Static-guard bits shared in one $S1 mask prove the code was written inline in that function (004d7310).
- DEAD END: 00b7e4ff, 00b7676b call LTCG custom-register helpers.

## LESSONS FROM THE HELD GEMINI PRs #1293-#1420 (Dec 19; retry queue, each with the address that showed it)
Single-address results: try them, do not assume them.
### Wwise (cl 13.10, `// COMPILER: 1310`, /O2 /Gy)
- `m_sub = mem ? new (mem) SubA() : 0` (ternary placement new after AkMalloc) inside if/else + tail call `return m_sub->Init()` (009ac2a0, 88 -> 100).
- Walk two pointers in the `for` header: `bool* pUsed = m_used; for (unsigned i = 0; i < m_count; ++i, ++p)` with `++pUsed` (009bf460, 59.5 -> 100).
- AkArray::AddLast(val): `if (n >= m_cap) { if (!Grow(8)) return 0; } if (n < m_cap) return m_end++; return 0;` + `new (p) int(val)` (009c1970, 72.8 -> 100).
- `unsigned char bFlag : 1;` (byte-sized bitfield, not unsigned int) for `and dl,-2` on a byte (009baf70, 42 -> 100).
- `if (!pp) { ...; return ch; } return *pp;` keeps `add eax,8; jne` right after the Exists loop (009ca420, 35 -> 100).
- Combine the cases in one condition, `(type == 2 && v != 0.0f) || (type == 1 && v != (float)m_56)`; nested ifs drop to 44% (009b33d0, 80.5 -> 97.2).
- Check the node stride against the imul/lea: 24B (`data[5]`), not 12B (00994640, 99.1 -> 100).
- `while (p < pLast) { *p = p[1]; ++p; }` gives the `rep movsd` + `mul 0xaaaaaaab` erase sequence (009bd1b0, 97.6).
### VS2005
- CAS retry loop: `do { ...; prev = comp; comp = InterlockedCompareExchange(...); } while (comp != prev);` avoids a setne/test flag (004bcba0, 46.7 -> 100).
- Dead `cmp reg,reg` copy loop = an inlined vector erase(begin, end): call `copy_impl(last, f14, first)` with a local `last = f14`;
  passing `last` twice folds the loop away (0059ab10, 27.5 -> 100).
- __thiscall with an apparent `out*` argument returned in eax on every path = a 4-byte non-POD struct returned by value (00770d50, 85 -> 100).
- 2-byte-unrolled string compare ending in `sbb eax,eax; sbb eax,-1` = `#pragma intrinsic(strcmp)` (00a4de70).
- 16-byte `struct { double a; int c; int d; }` passed by value with only a and c set: xorps/movq pairs, `/O2 /arch:SSE2 /Gy` (0074f3f0, 27 -> 100).
- A `volatile int` field stops a 32-bit load being narrowed to `mov dx, word ptr`; add `/fp:fast` to stop the fstp/fld spill across it (00be5760, 27 -> 100).
- `__restrict` on two output pointer parameters hoists both loads and reorders the stores (0043cae0, 77 -> 86.6).
- A static pointer loaded into a local BEFORE the counter update in a logging macro (`LogSlot* log = cached;`) (00696ee0, 97.2 -> 100).
- Functions cloned from similar.py can differ in one immediate: compare every constant (004ca8f0, 98.2 -> 100).
- Large SSE2/EH functions need the default flags; `/O2 /Gy` without /arch:SSE2 collapses them (00933210, 00bd4340, 006048d0, 009656a0).
- `/O1 /Gy` helps some small STL pair lookups (007785b0, 18 -> 34).
- DEAD ENDS: unused `__declspec(align(16))` / __m128 locals do not force `and esp,-16` (00544900); if/else-if chain as a switch (00632520, 88 -> 16);
  FindEntryByNameB in the member initializer list (00bd9080, 57 -> 22).
- When Ghidra cuts a function in mid-branch, write the complete body, not one shortened to the listed size (006adb50).

## LESSONS FROM THE GEMINI PRs #1112-#1531 (Dec 19; far, retry and fresh queues, each with an address that showed it)
Condensed from 869 agent notes. One or two addresses each unless a count is given: try them, do not assume them.
About 45 of the addresses came from PRs that were not merged yet when this was written: check matched/status.tsv before copying from them.
### Havok: try these first (most of the `fresh` queue)
- FLAGS: x87 code (fld/fstp) needs `// FLAGS: /O2 /Gy /EHsc` WITHOUT /arch:SSE2 (00a55b70, 00aab000, 00b53d80, 0061ce30: cmovl -> jge/mov).
  If the file already has such a FLAGS line keep it: dropping it collapsed almost every Havok function to 1-8%.
- `// COMPILER: RTM` is worth ONE run on every Havok function, keeping its FLAGS: 00b3d9b0, 00aba4d0, 00a672a0, 00adce90 -> 100;
  00b3dfe0 25 -> 75; 00b37ab0 77 -> 99.5. Many others get much worse (00a53710, 00a7b460), so keep the better one.
- Security cookie around an aligned local in the output but not in the original: add `/GS-` (00a570a0, 00a693a0, 00a562a0, 00ae8860, 00b56be0).
- Unwanted EH frame: drop /EHsc (00b52980, 00b71ef0) or use /EHs-c- (00a55b30). Missing EH frame: add /EHsc (0052ebd0, 005abdb0, 005b2260).
- `hkReferencedObject() : m_referenceCount(1)` in the BASE ctor puts `mov word ptr [eax+6],1` before the derived vtable store
  (00b39900, 00ad2000, 00b4ee30, 00bdb560). Derived fields set before the derived vtable store = an intermediate base class whose ctor sets them (00a56330, 00a57040).
- Refcount decrement `add word ptr [ecx+6],-1` (5 bytes): `signed short m_referenceCount` (00a56970, 00ab40c0, 00ab8c60, 00aba490).
- hkArray capacity test: `unsigned int m_cap; if ((m_cap & 0x80000000) == 0)` emits `test/js`; `m_cap >= 0` emits `jl` (00b2a320 + 12 twins, 00acbb60, 00ac3ff0, 00aadbe0).
- hkArray as a real member with its own inline `~hkArray()` keeps the vtable store ahead of the capacity load (00aadd10, 00ac1370, 00aae970, 00ae3ba0).
  An embedded hkArray set up by its own ctor, not by body assignments, does the same in ctors (00aadcd0).
- TLS allocator: `extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);`. Put the result in a local BEFORE reading the
  size/flags (00aab1a0, 0061a4e0); 00ab5df0 + 9 twins. Never use a cached function pointer or `*(DWORD*)0x195b754`: use `extern DWORD g_tlsSlot;`
  and direct extern calls (005065c0, 00610450, 006104a0: 6.9 -> 100).
- hkBool by value: `struct hkBool { char m_bool; };` gives `push ecx; mov eax,esp; mov byte ptr [eax],1` (00a4aa60, 00a4f2f0, 00a51010).
  `sete cl; mov [eax],cl` = returns hkBool by value through a hidden pointer (00a4c020); return that pointer, not void (00b57c90). Leave `hkBool tmp;` uninitialized (00a6b470).
- Finish-loaded / RTTI static init: pass `hkFinishLoadedObjectFlag` by value with `/O2 /Gy /GS-` for `xor eax,eax; push eax` (00eaa210 + twins).
  Finish-loaded ctors: `m_child(this)` in the initializer list (hkPoweredChainData family, 26-51 -> 100).
- Dtors: `__declspec(novtable)` on the derived class when the derived vtable store is missing at entry; hkBaseObject as a data MEMBER at +0 or
  +8 removes extra vtable stores (00a76970, 00a516e0); `static void operator delete(void*)` on hkReferencedObject for scalar deleting dtors (00a5eab0);
  inline `virtual ~hkBaseObject() {}` restores the base vtable in place instead of a tail jump (00b28b80).
- Multiple inheritance: declare ALL the real bases; the adjustor and the vptr sequence then match at once (00b58880, 00aab390, 00a56040).
- Tiny virtual stubs: the parameter count is N/4 from `ret N`. `mov edx,[eax+N]; jmp edx` instead of eax = the callee takes a stack argument
  (00a6a980, 00a561b0). An empty member struct takes 1 byte, rounded to 4: check the offsets after it (00abc120).
- `x = x + dt` instead of `x += dt` swaps the fld/fadd operands (00b194b0); `if (m_f18 == a)` vs `(a == m_f18)` also does (00a95290).
- `float dot = ...; return dot + r;` gives the fstp/fld rounding spill (00a6e610). normalize3: `float s = invLen; x = s * x;` and an if/else for invLen (00aba6c0, 00ab4100).
- Finish one function, then look for twins (similar.py): 9 `hk*Agent::vf00`, 12 releaseMemory and 11 `sr::*::vf00` came from one template each.
- DEAD ENDS: commutative x87 operand order at 98-99.3% (00a482c0, 00a487d0, 00b114a0, 00c17fa0, 00a70c40, 00c1ee80, 00af8ec0, ...): swaps, Tn, locals and RTM change nothing.
  Non-folded `and esi,0x3fffffff` before a shl (00aad5c0, 00ae8600, 00a5d8a0, 00a5f690). LTCG register-ABI callees, except small ones copied as a
  `static __declspec(noinline)` function in the same file (00b178d0, 00b3d6e0: 100).
### Any VS2005 code
- `__declspec(align(8))` on a CacheIter/iterator local is usually WRONG: removing it gave 100 on 005aca70, 007234d0, 00844260 and 98 on 0084ddd0.
  The opposite happened once, on HandleEntry (007cef10, 73 -> 97).
- One result variable set in both branches with a single `return res;` (00659a90, 008dc580). Uninitialized, not `= 0`.
- Branch layout: the block at the end of the function is the one after the `if`. Flip `if (!x) return e; ...` to `if (x) { ... } return e;` or back
  (006742c0, 00adcce0, 00a4eee0, 008634b0). `jl` vs `jge`, `jbe` vs `ja`: flip the comparison (00b89712, 00aa57f0).
- `test eax,eax; jbe` on a pointer: `p > (void*)0` (00a4ba40).
- A guard whose pushes come late (shrink-wrap): put the guarded body in a `__forceinline` member helper (00818da0), or `if (n > 0) { do { } while (--n); }` (00530b50).
- `int c = g; if (c != 0)` loads the global into a register instead of `cmp [mem]` (0055dd30); volatile fields do the same (00952ef0).
- `T* end = m_end;` in a local before a loop hoists the load (00778680); NOT caching it gives a reload on every pass (00bdb290).
- `unsigned char` instead of `bool` avoids `setne` (00754f20); `bool unset` was needed in 00652ce0. Try both.
- `*(unsigned __int64*)&x = 0x8000000000000000ULL` for paired 0 / 0x80000000 stores (00754f20).
- `float u = 1.0f - t;` with a literal, not a global One (004ffb60, 56 -> 91). `extern const float` thresholds cast to double give movss + cvtps2pd + comisd (005559d0).
- Aligned frame (`and esp,-16`): needs a live `__declspec(align(16))` local whose field is USED, with /O2 /Gy and no /Oy- (00544900, 10 -> 100).
- A removed `volatile` can matter as much as an added one: 007ad000 went 32 -> 97 by reading the clock through a plain local (movsd instead of fld).
- CRT/Win32 calls as `call dword ptr [iat]` need `__declspec(dllimport)` (_itow_s, fread, fflush, SetFilePointer: 00488bb0, 00a4b8f0, 00a4baa0, 0048b300).
- `MemFree(ptr, heap)` at 00466680 is __stdcall, not __cdecl (0053b5c0, 0055ea00, 006f0a70, 00470fe0).
- Ctor/dtor vtable order: real `virtual ~X()` plus a member struct with its own dtor (007f6ba0 + 11 twins, 00864fd0, 00839b50, 008c4700).
- `new unsigned int[count]` (placement operator new[]) gives `mul; seto; neg; or` (00bc3430, 00bc34d0). Vector deleting dtor: needs both
  `operator delete` and `operator delete[]` (0052f080). `if (mem) return new (mem) T; return 0;` without /EHsc (006c3d80).
- `add esp,4; ret` instead of `pop ecx; ret`: return int, not void (0076eb60). `__stdcall` tail call with a swapped store: return unsigned long (005314d0).
- Plain `switch` gives the exact jump tables (006095e0, 00609640, 006096a0, 00609700). Read the byte index table to get the cases (008de140).
- `/O1 /Gy` family (0xb7xxxx-0xbcxxxx and odd addresses): also try `/Oy-`, `/EHsc`, `/GS-` (00b78895, 00b74f7d, 00b74ff9, 00b81d01). `mov edi,edi` at entry: `/hotpatch` (00a3bbbe).
  `neg; sbb; neg` = `XuiObjectIsClassOf(...) != 0` (00b80d72). `/Od /Gy` for unoptimized singleton wrappers (004a3e90, 004a4700).
- Functions labelled AK::SoundEngine in 0x0063xxxx can be ordinary VS2005 code (00631550, 00634910).
- With the default flags, do not add a `// FLAGS:` line to game code without a reason: it usually drops the score sharply. If a game file has one and is stuck, try without it.
### Wwise (cl 13.10, `// COMPILER: 1310`, /O2 /Gy)
- FIRST check that the file says `// COMPILER: 1310`: adding it alone gave 39 -> 70 (009c2d00, 009c3300, 009c3ce0) and 43 -> 84 (009b8b70).
- Win32 and CRT imports (rand, SetEvent, EnterCriticalSection) need `__declspec(dllimport)` (009a78e0, 009dc9f0, 009c3060).
- wchar_t is not built in: use `const unsigned short*`; `L"..."` literals fit it (009d9cf0, 0098bb70).
- `int res = 1;` before the `switch`, `break` in each case, one `return res;` (009c09d0, 009c47c0, 0098d240). Switch case ORDER in the source matters (009a63d0, 009a65f0: 99.6).
- Lookup + lock: `int* res = (cur != end) ? cur->data : 0; if (res != 0) { Leave; return ...; }` (0099a3c0, 009a1c50, 0099d600, 009c5e00).
  Exists(): an inline FindIt() plus `(it != m_end) ? &it->item : 0` (009bb0e0, 009b8c30).
- `Item** e = arr.End();` in a local before `if (arr.Find(p) != e)` (009b2650).
- `if (x) x->Notify(ctx);` in a `__forceinline` helper removes a `mov ecx,eax` (009946b0, 009b45c0).
- Pool init loops: `++pItem` after `pItem->pNextItem = pItem + 1;` (009b5060); test `(unsigned long)pItem != (unsigned long)-4` (009af810).
- `goto cleanup;` with `res = 2` merges the FreeBuffer tail (00998350, 009987d0).
- `_ReadWriteBarrier()` in an inline base dtor stops a load moving above the vtable store (009b5ad0); around a flag clear it keeps the store order (009dafb0).
- Zero the fields of a Msg/params struct in its ctor, then assign (009aa5a0, 009aa5e0). Ctor body vs initializer list changes the store order: try both (009dc9f0, 009d2630).
- Match the size of every local struct: RefVal 4 bytes, not 16 (009ca2c0); unused fields first in an iterator (009a6c90).
- unsigned vs signed shows in the jump: `jbe/ja` unsigned, `jle/jg` signed (0099a010, 00992350). `unsigned char x : 1;` for byte-sized bit clears (009baf70).
- Reuse the parameter slot: `int& count = *(int*)&val;` with `do { } while (--count != 0);` (009cb8c0). `Tn(x)` also fixed 009b3190, 009c24e0, 009d3340.
- Denormal flush in DSP code: reload the global with `*(volatile float*)&g_fAntiDenormal`, /arch:SSE, not SSE2 (009e10e0, 009e14f0).
- DEAD ENDS: 0098ba90 (eax/ecx between zero and cb), 009c9400 (one extra loop-align nop), 00995690 (7-instruction register cycle), 009e2c10 (fdivr).

## LESSONS FROM THE GEMINI PRs #1532-#1641 (Dec 19 evening; fresh + retry2 queues, each with an address that showed it)
Condensed from about 240 agent notes. "->" gives the old and new score. Try them, do not assume them.
### Havok
- THE destructor recipe (100 on 00ac2b00, 00b4e860, 00b55050, 00b567d0, 00a59550, 00a5ac70; most `~hk*` of 150-430 bytes):
  inline `virtual ~hkBaseObject() {}`; `signed short m_referenceCount`; `__declspec(dllimport)` TlsGetValue; inline `~hkArray()` with
  `if ((m_capacityAndFlags & 0x80000000) == 0) { int cap = m_capacityAndFlags & 0x3fffffff; ... }` (the cap local INSIDE the if);
  `/O2 /Gy /EHs-c-` or no /EHsc. hkSmallArray: `unsigned short` flags, `(cap & 0x8000) == 0`, `(cap & 0x3fff) * size` (00ac2570).
- Cleanup loops: `int n = m_arr.m_size;` before each loop (00ab7940, 33 -> 100). Countdown `do { off += sizeof(T); n--; } while (n != 0);` (00b4c350).
  `void* p = m_8; hkMemory* m2 = getMem(); m2->deallocate(p);` as separate statements (00b4e860).
- hkArray copy: mark `copyFrom` / `operator=` / `setSize` `__forceinline` (00b4e9b0, 2.8 -> 100; 00a83470; 00b43a50, 4 -> 50; 00a6b6e0, 10 -> 58), with
  `Pair* dst = m_data; const Pair* s = src.m_data; for (i < n) dst[i] = s[i];` or `do { *d++ = *s++; } while (--n != 0);` (00a64f20).
- 4x unrolled copy loops are made by the compiler: write the plain loop, do not unroll by hand (00a6c1a0, 4.9 -> 83). `float` fields copied one by one
  give the x87 loop; `int[8]` or a struct copy gives integer movs (00b6fbe0, 1.5 -> 79; 00aba0a0, 7.8 -> 85).
- Field copies: fld/fstp in the original = one float assignment per field; mov/mov or movq = struct copy (00b44400, 36 -> 100; 00bd38c0, 1.6 -> 100; 00789b10; 00a5c250).
- Rotated zero/identity: `col0.setZero4()` ... then `col0(0) = 1.0f` through `operator()(int i) { return (&x)[i]; }` keeps the zero stores (00aafe60, 53 -> 100).
  A 4-float copy in an inline `copyFrom` helper keeps a store that is overwritten right after (00b1ac40).
- AABB min/max: `__forceinline setMin4/setMax4(const hkVector4&)`, arguments (m_min, aabb.m_min) (00a6adb0, 30 -> 100). `!(a > b)` gives `test ah,5; jnp` (00a61a10).
- Aligned frame `push ebp; mov ebp,esp; and esp,-16`: one `__declspec(align(16))` Vec4/hkVector4 local, plus `/GS-` when there is no cookie
  (00ac6760, 00ab2000, 00abfc70 -> 100; 0060bbb0, 0076e920, 5 -> 86; hkSymmetricAgentLinearCast<T>::vf05, 9 clones 7.6 -> 48).
- `/GS-` alone: 00a75360 and the other hkSymmetricAgent<T>::vf04 clones (9.8 -> 100). Replacing char pads by int arrays also removes the cookie (0061deb0, 00a85380).
- /arch:SSE2 off for x87 code, with the rest of the flags kept: 00b1af80 (9 -> 100), 00a5c250, 00b69650, 00a90410, 00b3df40; 00b41400 (0.9 -> 97). cmovl in ours and jl in the
  original is the same sign (00b1fa50).
- rdtsc timers CAN be written, do not skip them: `#include <intrin.h>`, `e->name = name; _ReadWriteBarrier(); volatile unsigned int t = (unsigned int)__rdtsc();`
  (00a6b0e0, 00a51de0, 00ad2030 -> 100). Without the barrier rdtsc moves above the name store.
- Refcount in ctors: `hkReferencedObject() : m_referenceCount(1) {}` (00a4fa00, 46 -> 100; 00ab2190); in 00aaede0 the original sets it in the body instead.
- Multiple inheritance: `hkShape` (0x10 bytes) then `hkShapeContainer` puts the second vptr at +0x10 (00a59940, 23 -> 100; 00a5b6e0). `__declspec(novtable)` on an empty
  secondary base removes one vptr store (00bd6cc0). hkCharacterProxy with its 3 bases: 00b5a700, 100 at the first try.
- hkBool returned by value as a 1-byte struct (00b58550, 40 -> 100; 00bdb210). Call the real member functions instead of function-pointer casts (00b58550, 00a56210).
  An out parameter by reference plus a hoisted local shares one stack slot (00a62ce0, 59 -> 100).
- `x * (1.0 / (2.0 * pi))` for fmul where you get fdiv (00b6da70). `return y * sign;` and a repeated subexpression instead of a local avoid a spill (00b6cf70).
- hkStackTracer::dumpStackTrace (00a4fb70) shows the dbghelp types: IMAGEHLP_LINE64, MaxNameLength 0x7e8.
- DEAD ENDS: x87 commutative operand order again (00bf2e80, 88; 00ab1e70, 96.9); /fp:fast on Havok compares (00a63880, 85 -> 37).
### Any VS2005 code
- SSE2 float maths is double-promoted: `(float)((double)a.x * (double)inv + (double)b.x * (double)t)` with `float inv = (float)(1.0 - (double)t);`
  (0060da80, 0060e1d0, 00614c00, 0061b690, 006bab30 -> 100). sqrt and 1/sqrt as well (0061bcd0, 98.9).
- Return value: `return *this;` instead of void gives `mov eax,ecx` at the top (0056a840, 0056a920, 3.8 -> 100; 00aabd30). An extra `mov eax,esi` at the end = make it void (00789b10).
  `mov eax,1` instead of `mov al,1`: return int (00b48290).
- `extern "C"` functions count as nothrow under /EHsc: remove it when the SEH frame or a state store is missing (0061cce0 -> 100; 9 RefStr twins, 10 -> 96.5).
  The other way round, `throw()` on a free function removes an extra `mov [esp+N],-1` (007100f0, 66 -> 100).
- `__declspec(dllimport)` on Win32/CRT calls gives `call [iat]` and keeps the pointer in a register (00674720, 25 -> 100; 0060d900, 64 -> 100).
- Global's address or its value: check `push imm32` (00b4cb70, `&g`). A zero loaded by movss from memory = an extern/static float or Vec3, not a literal (0062ca50, 0089eea0).
- Hoist `float t = g;` or a pointer load above unrelated stores to match the schedule (0083e950, 77 -> 100; 00bd6ed0; 00acb440).
- Flip compare operands when only cmp order and ja/jb or jg/jl differ (004b5380, 00a4f690, 00a83470).
- 3-state checks: `else if` chains and one shared return after if/else-if/else change the layout (005fcb90 -> 100; 00412ac0). Splitting `&&` into two early returns (00b589d0).
- Copy loops: `Elem* src = o.m_data;` hoisted, `Elem& dst = m_data[i]; const Elem& s = src[i];` (00561a60 -> 100). Struct copy instead of two field copies removes a reload (00511980).
- Template twins: Array<T>::operator= (00458360 -> 00456e70, 00737d70), Resize (004ba7d0 -> 00617170; 00708a30 -> 00511e20; 005799a0 -> 005579b0), makeTag (004a0a60 -> 006de3b0).
  Pass the inlined call directly as an argument, not through a local (004a0a60).
- 004e3c90 and the other StrMap::operator[] twins: 49.3 is the best so far; `Mem_Free(...) throw()` and `~RefWStr() throw()` helped.
- `/O1 /Gy` for 0xb7xxxx-0xb9xxxx: `imul eax,eax,0xc`, `xor eax,eax; inc eax` (00b86de8, 00b99225). `(m_count - idx) * size - size` for `imul; sub` (00b835f9 -> 100).
- signed vs unsigned division: `imul 0x55555556` = signed `/ 3`, `mul 0xaaaaaaab` = unsigned (00a718f0).
- Large functions 0076eda0, 0096d3a0, 0053e3a0 need /arch:SSE2; plain /O2 /Gy drops them by 11-33 points.
Gemini run, PRs #1642-#2265 (2026-12-19 evening). What worked on more than one function; try, do not assume:
- Havok prologue `push ebp; mov ebp,esp; and esp,-0x10` without a cookie: `__declspec(align(16))` on the vector/buffer locals
  plus `/GS-` (with /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT). If the original HAS a cookie and fs:[0], use /EHsc /GS instead.
- Havok timer functions: `char buf[512]`, not 524 (frame 0x224), `__declspec(dllimport) TlsGetValue`,
  `volatile unsigned long t = (unsigned long)__rdtsc()`.
- Havok x87 math: `// FLAGS: /O2 /Ob2` without /arch:SSE2 (00af9020 2.3 -> 80.6%). hkBool returned by value as a 1-byte struct
  changes which register the epilogue uses (al/cl). hkBroadPhase/hk*Shape: use the real bases, they fix offsets and vptr stores.
- `_ReadWriteBarrier()` keeps a store in place: before/after the vptr store in a ctor, between two zero stores, between a result
  local and the call that uses it (stops jump threading). cl 13.10 has no <intrin.h>:
  `extern "C" void _ReadWriteBarrier(); #pragma intrinsic(_ReadWriteBarrier)`.
- cl 13.10 also rejects `__thiscall` (C4234: use member functions) and has no wchar_t type (const unsigned short*). Do not use /G7
  by default (often far worse; 0099a1c0 needed it).
- Give a class its missing `virtual` base function or virtual dtor when member offsets are 4 off or a vptr store is missing.
- Functions defined inside the class body emit no symbol (0.0%): define the target function out of line.
- Cache a member or argument in a local BEFORE the call that uses it to change its register or push order (several 99% -> 100%).
- Plain if / else if chains beat nested ifs plus goto; flip `if (n <= 0)` vs `if (n > 0)`; keep or split `return` epilogues.
- A 12-byte struct copied with movq + mov: `#pragma pack(push, 4) struct { long long lo; int hi; };`.
- Frame 4-8 bytes off: shrink or grow the big local buffer (ErrorLog::buf 0x6600, not 0x6608).
- `__debugbreak()` instead of `__asm { int 3 }` (HkAlloc family): same bytes, no inline assembly.
- std::map::find instead of a hand-written lower_bound; `new (tag) T[n]` gives the mul/seto/neg/or overflow check.
- A score can come from the wrong symbol: check that `sym` is the function itself and not an inline helper (00922570 "44.3%").
- Float sums with swapped operand loads (`a*b + c*d`, same instructions, other order): cl ignores the order inside one plain expression,
  but parentheses and inline helpers (a method on the matrix, per-component or returning Vec3) do change it. Generate 100+ mixes
  and compile them instead of guessing: 006c8120 (4x3 transform) went 6.6% -> MATCH in one 150-version run.
- Ref-counted string copied inline (InterlockedIncrement): write `if (s != 0) { long* r = (long*)(s - 4); InterlockedIncrement(r); }`.
  The named local fixes the eax/ecx/edx rotation after it (map operator[]: 84.7% -> 100%, 11 functions).
- Wwise list RemoveItem: put the range test in a bool first: `bool b = i < start || i >= start + n; if (b) {Free} else {...} --count;`.
- XUI*Command ctors (`mov eax,4; mov [esi+8],eax`): a base struct ctor sets size = 4, the derived ctor body assigns type and size again.
- Repeated vtable stores in a ctor: use real classes with virtual functions (plain stores are removed as dead), and
  `__declspec(novtable)` on a base that shows no store of its own.
- Extra 4 bytes of stack and shuffled registers around list inserts: use the real `std::list` with the game allocator.
- Wwise command structs: the order of the field assignments decides registers; generate the permutations.
- Maintainer tools for near misses: `twinport.py` (copy a solved twin), `numfix.py` (wrong numbers), `shuffle.py` (small rewrites).
- Original leaves `ecx` alone up to the first call (our version uses it for an argument): the callee is a member function that gets our
  `this` unchanged. Declare it as a method of the same class: 82% -> 100%, and one such fix solved 16 Havok linear-cast agents.
- `float` loads that will not move across a store: use the literal value, not a named extern (an extern may alias). `tools/match/litconst.py`
  does this. Literals do not always win: some functions really load a variable, so score both.
- Class pointer stored BEFORE the zeroed fields in a ctor: the zeroed fields belong to member structs with their own ctor
  (`struct Z4 { int a,b,c,d; Z4() : a(0), b(0), c(0), d(0) {} };`). Add `__forceinline` when the ctor is emitted separately.
- Result written through the first argument and returned (`mov cl,1; mov [eax],cl`): `struct hkBool { char m; hkBool(bool b) : m(b) {} };` by value.
- Wwise ranged random value: a struct {base, min, max} with an inline `Get()`; pass `r.Get()` straight into the call.
- Pointer/`float` getter that tests for null and then still reads: an inline lookup that returns 0 at its end, used without a check.
- `erase(begin, end)` called from a destructor, then head freed and two fields zeroed: `std::map`/`std::set`, not `std::list`.
- Static helper with arguments in registers: put its real body in the file as `static __declspec(noinline)`; cl then picks the registers.
- Addresses must be named externs (`extern char g_0158f2a0[];`), never plain numbers; check.py rejects numbers.
- Before solving one function, look for unfinished functions with the same size and score: one source often fits the whole group.

## LESSONS FROM THE NIGHT RUN (Dec 19-20; each with an address that showed it)

### File-local helpers: arguments in odd registers (often takes a 5% file to 100% in one step)
- Sign: the original reads `eax`, `edx`, `esi`, `edi` or `ebx` before anything wrote it. This is NOT link-time code generation and NOT
  hand-written: it is a `static` function in the same .cpp as its callers. cl picks its own registers for those.
- Write the real body as `static __declspec(noinline)`, add a small caller that calls it twice with different arguments (so nothing is folded
  into a constant), and give the mangled name on the `// FUNCTION: <addr> <symbol>` line (otherwise the caller may get scored).
  009d1a60 (18%), 009d8e70 (5%), 00b4f790 (10%), 00b1f280 (0%), 00bb7dd7 (11%), 00aa07e0 (11%), 00ac3b00 (7%).
- Helpers that call each other belong in one file with both bodies: 009d1bb0 calls 009d1a60 (8% -> 100%).
- Add `/GS-` when an inline buffer makes our version start with a security cookie (00ac3b00, 00b4a5e0).
- One argument stays on the stack although `eax`/`ecx`/`edx` are free (`mov edx,[esp+4]` at the top): that argument is a pointer
  wrapped in a small struct passed BY VALUE (`struct VP { const hkVector4* p; };` then `const hkVector4& a = *w.p;`). cl never passes
  structs in registers; the other arguments still get registers. Argument order still decides operand order (`P a, b, o` for `a + b`).
  00b2a8e0 and 00b2a8b0 (3% -> 100%), 00a53c20 (33% -> 100%), 00a63b40/00a62000 (12% -> 100%), 00b59380 (14% -> 68%).
  Not caused by /GL, /LTCG, cl 13.10, /Ob1 or argument order: all of those still use three registers.
- Two stack args (pointer + int) can share ONE wrapper or use one wrapper each; try both (00b4f790). The swap helper 00b35270
  writes the wrapped pointer FIRST: whichever output the original stores to via the stack pointer is the wrapped one.
- Other fixes found the same day: 00afcd10 only matches with `// COMPILER: RTM` (SP1 turns `mov edx,0x40` into `lea edx,[ecx+0x3f]`);
  Wwise 009c7950 is OUT OF REACH: its 100% source needs inline asm (`fld x; fsub 0.5; fistp i`), which we do not use; the
  giveaway is `fistp` with no `fldcw` plus the parameter stored back to its stack slot; `stosd` x3 in /O1 code is `memset(&s->arr, 0, 12)` with `/O1 /Oi` (00bb1d11);
  a branchy float range test (`test ah,5` / `jp`) wants strict `>` / `<` (00b8d04e). Check the constants with fl.py first:
  00b8d04e used 0.001, the old source said 0.0001.
- Havok x87 operand order that no source reordering flips: use Havok's scalar class. `hkQuaternion::getReal()` returning
  `hkSimdReal` (a float wrapper, no copy constructor) and `addMul4(hkSimdReal r, ...)` by value took 00ab4d20 from 99.4% to 100%.
  The scalar's extra temporary changes the compiler's internal tie-break between two equally cheap fmul operands.
  (00ab4d20 is estimateAngleTo-shaped, not setMul: cross, addMul4, subMul4, double, negate if dot4 < 0.)
- A low score on a Havok helper can mean the wrong function, not the wrong code: 00ab4d20 was filed as setMul (its 228-byte
  twin), but it is 337 bytes. Compare sizes first; if ours is much shorter, find a Havok routine with the right shape (6% -> 59%).
- In a file-local (noinline static) helper, the ARGUMENT ORDER changes which fmul operand the compiler loads first, even where
  source operand order does nothing (00ab4d20: out-first 94.7%, to-first 97.6%, wrapped `this` first 99.4%). Try every order.
- Use the wrapped pointer directly (`(*w.p).getImag()`) instead of binding `const T& from = *w.p;`: the local reference
  changed register choice (00ab4d20).
- `x = x + x` doubling plus later negation through float locals (`float x = v(0) + v(0); v(0) = x; ... v(0) = -x;`) gives the
  `fadd st(0),st; fstp tmp; fld tmp; fst [ecx]` pattern; `mul4(2.0f)` gives an fmul by a constant instead (00ab4d20).
- An anonymous namespace instead of `static` LOSES the custom register convention (00ab4d20: 5.8%). Always `static __declspec(noinline)`.
- `hkSimdReal` WITH a copy constructor does not match; leave the copy constructor out (00ab4d20).
- A loop that stops on two conditions: put both in the `while` (`while (&a[*i] < end && a[*i].n > 0)`), not a `break` inside
  (009d8d90, 1.7% -> 100%; the 2003 compiler).
- Calling a virtual with a computed float: plain `if (v != 0.0f) vf03(1.0f / v); else vf03(0.0f);` instead of `?:` (00aa3800, 38% -> 100%).
- A float function that starts with `and esp,-0x10` needs 16-byte-aligned vector types (`__declspec(align(16))`) for its locals (00b117e0).
- `matched/scratch/odd.txt` and similar candidate lists go stale; a file whose first line has no `// STATUS:` is already matched.
- `install.py` refuses any source with `__asm`; a 100% that needs it stays at its old score (009c7950).
- Havok normalize3 with a zero guard (`fldz; fld st(0); fld lsq; fucom st(1); fstp st(1); jnp ZERO; fstp st(1); call sqrt`):
  `hkReal lengthInverse3() const { hkReal l2 = ...; return l2 ? hkMath::sqrtInverse(l2) : 0; }` with `normalize3() { mul4(lengthInverse3()); }`
  and `sqrtInverse(r) { return 1.0f / hkMath::sqrt(r); }`. All helpers `__forceinline`, or lengthInverse3 becomes a call. A ternary on
  `l != 0.0f`, if/else, a pre-set `inv`, or a `const zero` all reload `fldz` instead (00b59380, 68% -> 97.2%, found by Fable).
- The x87 order of a later expression is decided by a function-wide ranking that EARLIER inlined helpers set: in 00b59380 the
  lengthSquared order followed addMul4's statement order and how its scalar was passed (hkSimdReal by value), not the lsq source.
  When a late block will not change, vary the earlier helpers. `const&` parameters never changed anything; by-value classes did.
- Scores are position-sensitive: one extra byte (a `push esi` moved into the prologue) drops ~25 points. Compare instruction
  diffs, not percentages, when two variants trade differences (00b59380: o1 72.8% was structurally closer than g5 97.2%).
- Still open in 00b59380 (97.2%): the three loads before the squares come out z,y,x (original y,x,z), and mul4 element y
  is `fld st(0); fmul [esi+4]` (original `fld [esi+4]; fmul st,st(1)`). Fable's best files are in matched/scratch/fable2/
  (g5 = best score, o1 = addMul4 takes hkSimdReal by value: lsq and addMul4 match, only `push esi` placement and mul4 y left).

### switch
- `info.py` used to stop at the first `$LN` label, so functions with a `switch` were shown cut off. Fixed: look again at any you gave up on.
- Many cases, few results: a separate `return` per case gives the direct jump table, shared cases give a byte index table (0051d9a0).
- Block order in the exe is source case order; the jump table says which case each block is. 100% with the wrong case numbers is possible:
  run constcheck.py (00978bb0, 00978c80).
- Cases that share one "true" ending: `if (a == b) return 1; break;` in each case and one `return 0` at the end (00b86021).

### Other
- Nested `if (ok) { ... return 1; }` with the failure code last, instead of `goto`/early returns, when the success path sits first (009d1bb0).
- `sar n; js` without a compare: the loop is `for (int i = n >> 4; i >= 0; --i)` (00b1f280).
- Zeroed locals before the first call: declare them before the call, after the pointer they belong to (009d9290).
- Append to an array: `data[size].a = x; data[size].b = y; size++;` avoids the extra `lea` that a reference gives (00b512a0).
- Constructor arguments are read right to left: swap the parameter order if two loads are swapped (00ac3b00).
- Havok array destructor: `if ((c & 0x80000000) == 0) { int n = c & 0x3fffffff; Mem* m = (Mem*)TlsGetValue(i); m->Free(d, n * sizeof(T), 0x15); }`.
- Wwise minimum: `if (!(v < 1.0f)) v = 1.0f;` (009cf080); `float q = expr; r = q * 0.5f + 0.5f;` stops folding (009a65f0).
- Blend with exact SSE order: `static __forceinline float Lerp(float a, float b, float t) { return a * (1.0 - t) + b * t; }` (00626710).
- Interfaces with stack cleanup in the callee: declare the methods `virtual ... __stdcall` (00b99328, 009d1bb0).

## LESSONS FROM CONTRIBUTOR PRs #2279-#2286 (Dec 21; BumJamas2 + bryman360, each with an address that showed it)

### Moving one instruction (x87/SSE operand order, a load or store in the wrong spot)
- No-code self-assigns (`v.x = v.x;`) flip fadd/fmul operand order. Sweep positions and subsets: most do nothing, one works (00bdcd20, 00a70c40, 00c17fa0).
  It can sit AFTER the variable's last use, at a later statement (00c0bd10).
- A dead knobs `Pad` block after a call fixed x87 operand order (00be3700, 00c07e90, and the AABB block of 00a56380).
- Pin one store inside an inlined `set()`/`setCross()` in ref form (`{ float& q = y; q = ...; }`) (00b417e0, 00abcd90).
- The declaration order of `const V4&` reference locals changes fmul operand order (00bf2950).
  Binding refs before an inline call (`const hkQsTransform& par = ...; hkQsTransform& out = ...; out.setMul(par, local)`) fixed a dot3 term (00a43a20).
- A constant load (`or edi,-1`, `xor reg,reg`, movss const) one store too early: put a DEAD ref-form store of the same constant there,
  `{ int& q = f_214; q = -1; } b_224 = 0; f_214 = -1;`. The store is dropped, the register load stays (007111e0).
- A load from another object scheduled above stores to `this`: write the same stores at the top of both if/else branches (009047e0).
  The same trick hoists the SSE2 xorps zero and `(double)dt` above an if/else (00964f70).
- A no-code select join, `Sync* sp = world ? &sync : &sync;` (condition on a member loaded later), fixed an ebx/edi swap after ~120 compiles (008f9630).
  It may help the other g_mgr/g_world lock users: 0079feb0, 008e2f20, 008e30f0, 008e31b0, 008d0830.
- `T* p = x ? x : x;` before a test hoists the load above the compare (008bb5b0 71.7 -> 100, 00782f40).
- knobs only worked after splitting `Vec4 a, b;` into one declaration per line (00b0c840).
  Dead end there: the inlined mul4 `fld st(0); fmul [mem]` form never moved.

### Registers and stack slots
- Helper with register arguments: copy it from a matched sister (00a62000), then sink every permutation of its PARAMETER order.
  Push and register-load order follow it; it fixed a whole-function esi/edi swap (00a63c90 90.7 -> 100).
- Store order in a best-candidate update (`nearest = path; best = point; bestSq = score;`) picks the loop's callee-saved registers (0080fd50).
  Keep a structurally right fix even if the score drops (72.7 -> 39.8), then let knobs finish it (MATCH).
- To keep a node in esi across a vcall: define the callee IN the file as `__declspec(noinline)` with its real body, so cl sees the address doesn't escape (007d61e0 82 -> 98).
  `__declspec(noalias)` on a callee that later takes `&ref` fixed the last cmp.
- An out-of-line string ctor that returns `this` passes eax straight on as the temporary's address. The missing `lea` shifts registers for the rest of the function.
  Write the ctor inline as `{ Assign(p); }` with `void Assign` (009047e0 84.9 -> 97).
- The one-struct slot trick does nothing when the struct is never address-taken: VS2005 scalar-replaces it (00698540, 00ad9c60, 0075a5b0).
- Widening a 4-byte slot struct to 8 bytes (dummy int or `align(8)`) moves it above all spills and reverses spill-slot order; 12+ bytes grows the frame (0075a5b0).
- A spilled field of a scalarised local aggregate goes to that field's own slot; a temp stored into it spills to the generic area (0053fc80).
- `and esp,-16` frame: can come from a dead, scalar-replaced `align(16)` local (005017f0). `align(16)` hkVector4 locals in x87 Havok code (00a5c650 10 -> 68).
  `align(16)` on a 4-byte local pads the frame by 16; `align(8)` keeps the size but emits `and esp,-8` (fresh_0694).
- A `PeerList&` ref local computes a thiscall object early; a pointer local gives a late add (0065bca0).
  Varargs log arguments: named locals in evaluation order.

### Code shape
- A ctor store scheduled late: raw `__declspec(align(16)) int store[]` plus `new (store) T;` at the right point (00ad9c60 84.3 -> 91.5).
  `cmp; jle; sub; jne` is `soft <= used || soft - used == 0`.
- `mov byte [x],0` where the original uses the zero register: the store was in a base-class ctor. Moving it into the derived ctor body let the zero CSE (0064f0b0 85.8 -> 97.8).
- Missing EH state store between two member dtors: declare the second cleanup `throw()` (0090b940).
- A byte stored before the vptr in a ctor is a non-virtual `Data` base declared first (`struct A : Data, Poly`) (00a73710).
- A hkVector4 member in a class with a vptr shifts fields by 0x10: put the virtuals in a separate base (00a56380).
- A `ret N` thiscall callee with ecx untouched is a member of the same object.
  A late `push edi` after `jle` was fixed by moving the guarded loop into a `__forceinline` static helper (00af2f00).
- Computing a pointer inside BOTH branches of an `if` lets cl tail-merge like the original (00a63c90 44 -> 90.7).
- An inline free wrapper `NavIndex(n, i) { return n->GetIndexValue(i); }` gave the late `mov ecx,eax` (0080fd50).
- A call through a member-function-pointer cast compiles the same as a plain virtual call; `/Oy-` wrecks it (008fb780).
- `cl` folds `loaded - (taken - reserve)` into one sum however it is spelled; only a separate statement keeps the order (007254e0).

### SSE2 and doubles
- SSE2 min/max with swapped xmm roles: `if (a->x < lo->x) lo->x = a->x;` on the lo side, `(double)a->x > (double)hi->x` on the hi side (0053d150).
- float*float->double product order changes when one product is split into named double temps (`double t = b.m[1][2]; double d = a.m[0][1] * t;`) (006a5c30).
  Random sinks that change ~25% of products at once beat greedy single-product sinks. `_ReadWriteBarrier()` between products forces reloads.
- A 3x4 multiply written as 12 statements is canonicalised. Write it as `for (j<3)` with the 4 row statements inside; cl unrolls it and leaf forms then move order (00528510 66 -> 85).
  Nested loops are not unrolled.
- Double matrix product: only `(double)(x*y)` casts on single products and leaf form (`b[3][0]` vs `b(3,0)`) moved it (005535c0).
- addsd destination operands followed the declaration order of the copied locals (009047e0).
- /arch:SSE2 can matter with no float code at all: 00ace3d0 grows to 1619 bytes without it.

### Havok x87
- hkVector4 field access (`.x`, `m_quad[i]`) instead of `operator()(i)` changes operand forms and slot sharing a lot (fresh_0694: 9 -> 29%, 31 -> 47%).
- A local hkMatrix3 as 3 separate hkVector4 locals gets scalar-replaced columns and the right frame (00b69940 88.7 -> 92.9).
- hkTransform copied as const column temps gives scattered integer movs; a whole-struct copy gives `rep movsd`.
- `setAll(0.0f)` gives a fldz/fst chain; a `= 0.0f` loop gives integer stores. A `memClear16(ptr, n)` `__forceinline` helper matched stack zeroing.
- Unrolled statements instead of `for (i<4)` fixed the x87 operand choice in convertToUint16 (00a56380).
- `hkpRelativePointer::val()` as an inline member fixed registers (00ad9c60).

### Workflow
- Headers can be stale or hold a twin's body (007a6160 already 100%, 00b8ca9c): re-run check.py and re-read the asm before tuning.
- Call targets are masked in the score: check the real call order matches the arguments (009047e0).
- Fix the length first with `sink.py --rank insn`, then run knobs, which ranks by byte score (0065bca0).
- `knobs.py` writes its best variant to `matched/scratch/knobs_<addr>_best.cpp`, without the batch prefix.
- PowerShell `ConvertTo-Json` unwraps one-element lists and breaks sink.py variant files; generate them from Python.
- Looks RTM-only (`mov reg,imm` vs SP1 `lea`): 00a9cd90, 00b3daf0.

## LESSONS FROM CONTRIBUTOR PRs #2287-#2336 (Dec 21-22; bryman360 + BumJamas2, each with an address that showed it)

### Thunks and forwarders that were logged as "no source" (extends the line "MI adjustor thunks ... log as skipped": they ARE matchable)
- `sub ecx,N; jmp X` (8 bytes) is a multiple-inheritance adjustor thunk from plain C++: declare the virtual in BOTH the primary base and the base at +N
  (pad the first base to N bytes), override it in the derived class with an out-of-line body, and force the vtable out with a ctor or placement `new (p) D`.
  If only the second base declares the virtual, the callee adjusts `this` itself and no thunk is made (00617d00, 00617d10, 0098ff70, 00a55ff0, 00a59710, 00a5af00, 00618050, 0098f180).
- Deleting-dtor thunks (`??_E<Class>@@W<adj>AEPAXI@Z`): give every base a virtual dtor. One hkCollisionFilter with hkReferencedObject (8 bytes) plus four
  filter interfaces at +8/+0xc/+0x10/+0x14 yields every thunk; only the pinned symbol changes. The jmp target is a relocation, so the class need not be the real one
  (00617dc0, 00617dd0, 00617de0, 00a5ea70, 00a633d0, 00a6bbb0, 00b56ad0, 00b57bd0, 00b58030, 00b58830, 00b58020, 00b5ded0, 00b69100, 00ad29e0, 00ad29f0).
- Adjustor symbol encoding: 1-10 is the digit N-1 (8 -> W7, 4 -> W3); larger values are hex letters A-P ending in `@` (0xc -> WM@, 0x10 -> WBA@, 0x14 -> WBE@, 0x30 -> WDA@).
  Leave the symbol off the FUNCTION line once: check.py then lists every function in the .obj and shows the mangled name to pin. Without a pinned symbol it can
  score another class's identical thunk, so pin the derived-class name (00618050, 00b58030, 00617d00).
- A +0x30 thunk needs hkCollisionFilter filled to 0x30 bytes plus a second base (hkEntityListener or hkConstraintListener). hkCharacterProxy is hkReferencedObject,
  then hkEntityListener at +8, then hkPhantomListener at +0xc (00b58830, 00b5ded0).
- `add ecx,N; jmp X` is NOT an adjustor: it is a non-virtual tail call on a member object at +N, `inner.target();` or `m.f(a, b)`. Read the callee's `ret N` for the arg count
  (ret 8 = 2 args, ret 4 = 1) (0061a740, 00acb890, 00b493e0, 00b4c6d0, 00b501c0).
- `push ebp; mov ebp,esp; pop ebp; jmp X` is a same-signature forwarder (5-arg stdcall via /Gz); with /O1 /Oy- the empty frame stays and the call becomes a tail jmp (00ba72a7).
- Tail `jmp eax` after `pop esi` forwarding stack params: give the wrapper its real params. No params gives `jmp edx` with the slot load hoisted. Return type and arg count
  together decide eax vs edx (00acb060, 00b501d0, 0061a740). A plain `float` by value is re-pushed through fld/fstp; a one-float struct forwards cleanly.
- `mov ecx,[g]; add ecx,N; jmp member` is a cdecl function tail-calling a thiscall member of a sub-object at +N reached through a global (00504a70).
- Not source (do not spend time): `mov eax,<IAT slot>; jmp __tailMerge` 10-byte stubs are link.exe /DELAYLOAD (0098873e, 0098875f, 0098878f, 00988748);
  CRT `__alloca_probe_8/_16`, `__SEH_epilog4`, `__security_check_cookie`, `_ftol2_sse`, llshr (009898b6, 009898a0, 00989e71, 0098921c, 009899c0, 00989b50);
  SEH `__finally` funclets with no symbol (00989313, 00989771).
- Havok `hkToIntFast` inline asm (`push ecx; fld; fistp dword [esp]`, no fldcw): /QIfist under cl 14 and cl 13.10 always gives `sub esp,8; fistp qword`.
  Stays out of reach (00a0f050, 00aef670, 00aef680, 00ac3a50, 00acbd90, 00a6ecb0).

### Register-ABI helpers, thiscall detection and forwarders (extends "File-local helpers: arguments in odd registers")
- A pointer in ecx that is never used before a call, or `lea edx,[ecx+K]` before a call with ecx untouched, means the callee is a THISCALL member of the same object even if
  its body never reads ecx. `mov ecx,X` before a second call also means thiscall. This holds for tail-call jmp too (00744980, 007461e0).
- Two such thiscall calls in if/return or if/else are tail-merged and the shared `push out` moves above the jne; a ternary in an argument is evaluated before the pushes;
  the same shape with a stdcall callee does not merge (00744980, 007461e0).
- The mirror case: ecx loaded by the caller `mov ecx,[lo]` compare with no `ret N` and input read from ecx is a free `__fastcall` function, not a member (00b9b840).
- Register-ABI parameter TYPES decide which args get registers: a `char` param went into dl, an `int` with `(char)ci` inside stayed on the stack. A float input or return in xmm0
  under /arch:SSE2 is also a static noinline callee. To keep an int arg on the stack, bind `const int& r = x;` (007aa870, 00888450, 00bc8950, 00aa06a0, 00a613f0).
- Twins with no callers in the exe (007aa870, 00888450 = 00bc8950) still match from the same source; compare bytes with a matched twin before writing anything new.
- A static helper taking a pointer in esi: the fragment reads esi before writing it (00bb6ea9). `push esi/edi` with no pop in a "not cl output" body is the same thing.
- A static helper with eax = out pointer, ecx = object returns a 1-byte non-POD struct by value; a `static noinline int(int,int)` gets eax = first, ecx = second (#2326).
- Static `__stdcall` memcmp helper (eax/ecx pointers, count on stack, `ret 4`): `static __declspec(noinline) int __stdcall` plus a same-file caller, under /O1 /Gy. cl registers
  the param the body uses directly; a param only pushed to a call stays on the stack (#2333, CRT 0x988xxx range).
- A `static __declspec(noinline)` body defined IN the file also tells cl the callee does not change a local, so loads become `cvtss2sd xmm,[mem]` and the allocator avoids
  registers the callee clobbers (005e3f10, 007b97d0 total size 32.9 -> 46.9). Extends the noalias lessons.
- Wwise 13.10 DSP stubs (ecx = float*, eax = state*) and Havok register forwarders: rebuild the callee body from its asm as static noinline with a two-call dummy caller;
  cl 13.10 `/O2 /Gy /arch:SSE` matched them on the first compile. That 0xbdxxxx stub wanted /O2 /Gy /MD, not /O1 (00aa06a0, 00aa06d0, 00ab4ed0, 00ad30e0, 00be1a20).
  00be1a20 wanted /O2 because /O1 folds the loads into `push dword ptr [mem]` / `call [ecx+4]`.

### Constructors, vptr stores and zero registers
- `xor ecx,ecx; mov byte [x],cl` in a ctor means the same constant is stored TWICE: a base ctor stores it (`b4(false)`) and the derived body stores it again; cl keeps the register and
  drops the dead store. A single store folds to `mov byte [x],0`. The register for a constant is claimed at its first use in the IR even if that store is dead (00a86500, 005063e0, 0099d560).
  Moving a base-ctor zero store into the derived ctor body lets the zero CSE (0064f0b0, in the Dec 21 section).
- To get the vptr store first in a ctor, initialise fields from member sub-object ctors (or after `_ReadWriteBarrier()`); a real virtual class, a volatile store or a ref-form store did not
  (005063e0, 0099d560, 004ef7a0). In Wwise 13.10 derived dtors `_ReadWriteBarrier();` as the first statement keeps the vtable store ahead of the first field load (00bdb4c0).
- `mov edx,0x80000000` then stores of 0 and edx: the pair was built by an inline function returning a small struct by value (`h = MakeHd();`) or a copied member temporary `m = Sub();`;
  a direct `__int64` store gives immediates. A vptr at +8 behind 8 bytes of data is a polymorphic MEMBER, not a base (00bb7116, 004ef7a0).
- Wwise 13.10 `mov eax,ecx; xor ecx,ecx; mov edx,eax` then edx stores is `memset(this, 0, N)` in a ctor; VS2005 gives immediate stores for the same code (00ac89d0, 00aa4670).
- Havok `new (p) Derived(hkFinishLoadedObjectFlag())`: building the flag as a named local hoists `mov eax,1` above the `je`; a temporary keeps it after the test (00ab2790).
- A by-value class arg built in place (`push ecx; sub esp,8; mov eax,esp; ...; mov [esp+8],esp`) needs a declared out-of-line copy ctor and dtor; with no EH frame it needs an inline
  zeroing ctor, a user copy ctor and `~T() throw()` (a throwing dtor adds an EH frame; no dtor drops the esp save) (0058a010, 00915e10).
- An EH `mov [slot],esp` save before a by-value class arg vanishes inside a `__forceinline` helper; a local with an empty inline dtor brings it back (00875820).
  An EH state also reappears when an inline dtor is a dead store `~X(){ v = 0; }`; an empty `~X(){}` gets none (00405aa0).

### std::vector / STL shapes
- `push ecx; sub esp,N; mov ecx,esp; mov [esp+N],esp; call ctor; push arg; call X; ret 4` is VS2005 `vector::resize(n) { resize(n, T()); }`. A minimal template vector with
  resize(unsigned, T) declared but not defined matched first compile; copy the matched resize(n, T) sister and change the symbol to `...QAEXI@Z`. If the element ctor is a real call,
  give T an out-of-line default ctor (0058a010, 005910c0, 00aa53d0, 00ba4a00, 00915e10, 00bcf6d0).
- A dead `push ecx`/`pop ecx` around a pointer test plus `sub; sar 2; jne` is the inlined `std::vector::empty()`; the real `<vector>` with `_SECURE_SCL 0` and /MD matched immediately (004390e0).
- `stdext::hash_map<int,int>`'s default ctor (two `lea` for the same stack byte as two pointer args, empty temporaries share a slot) matched with the real header (00603b30).
- The 5 "tree" members of sr::BipedModel are real `std::map<int, unsigned __int64>` (12 bytes each, `_SECURE_SCL 0`, key at +0x10, value +0x18, nil +0x21); real maps fixed bool and loop-counter
  slot order too. Copy of a value whose low dword is stored first: `_ReadWriteBarrier();` between `value.lo = ...` and `value.hi = ...` (007ed500).
- `vector.clear()` instead of `erase(begin(), end())` gives the `cmp edx,edx` copy loop and the exact length (009553e0).

### 64-bit and bool/int return shapes
- `mov eax,[ecx]; and eax,[ecx+4]; cmp eax,-1; jne` is ONE `__int64` field compared with -1 (not two ints). `return v == -1;` builds `mov eax,1`/`xor eax,eax`; `? true : false` or if/return
  gives the byte form `mov al,1`/`xor al,al`; `return v != -1;` with an int return gives je / mov eax,1 / xor (004276e0, 0065ee60).
- `cmp lo,[ecx+8]; jb; cmp hi,[ecx+4]; ja; jb; cmp lo,[ecx]; jae` is `(unsigned)x >= start && x < end` on an `unsigned __int64` by-value param; the old 0066b8a0 file scored std::less (0066b8a0).
  `cmp [lo],0; jne; cmp [hi],0x80000000` is `*(unsigned __int64*)&t != 0x8000000000000000ull` (0064b600).
- Branches instead of setcc (`je; mov eax,1; ret; xor eax,eax; ret`) come from returning a 4-byte POD struct (hkResult-style) by value. It comes back in eax only from a FREE function;
  members return it through a hidden pointer (00b501d0, 00b9b840).
- `not al; movzx eax,al; and eax,1` is a 1-bit bitfield (`unsigned char b0:1`): `if (g.b0) return 0; return 1;` with an int return. `mov eax,[x]; shr eax,3; test al,1` is an inline `bool Bit3() const` (00aa3db0, 008f55a0).
- hkBool returned by hidden pointer: default operator= gives `mov dl`, a by-value `void operator=(hkBool o)` gives `mov al`; `sete cl` vs `sete dl` needs an inline `compareTo()` AND the real
  `hkBool(bool b) { m_bool = static_cast<char>(b); }` ctor together; a const member returning hkBool by value is `mov cl,1`/`xor cl,cl` + store to [eax] + `ret 4` (00a50a60, 00a94380, 00b9212c).
- `shr N; movsx eax,dl; and eax,1` is a 1-byte hkBool converted back to int: build `hkBool(bool)` from `mask & (1<<N)` in an inline helper, then `if (b) return 1; return 0;` (00a65420).
- cl 1310: returning `unsigned char` instead of `bool` gives a bare `setne al` (00bb7116).
- `sbb eax,eax; add eax,1; test al,al; sete` is `field = !(unsigned char)H();` with an inline int helper returning 1/0 (00a4f810).
- At /O2 `if ((x & MASK) == 0) return 1; return 0;` becomes sete; two OR-ed bit tests `if ((x & 0x80000000) || (x & 0x40000000)) return false; return true;` merge to one `test; jne` and keep the
  `mov al,1`/`xor al,al` blocks (00b8fd42).
- Null-test static helper with a lone `ret` on the null path returns int (`if (p == 0) return 0; return Callee(...);`); a void helper merges both rets (00ba4d51).
- `c >= '0' && c <= '9'` gives `setbe cl` (same register as the input); `(unsigned)(c - '0') <= 9` gives `setbe dl` (00a51550).
- A null test with two tails each loading through a different register: `Sub* p = b ? b : a; return p->id;`; if/else returns give the shared eax form (0053adb0).
- `test ecx,ecx; je` then stores through `[ecx+N]` is a null-checked upcast to a secondary base in a `__fastcall` free function; inside a member the check is dropped (00bdb4c0, 00a71f90).
- Returning `*this`: `mov eax,ecx` at entry plus a callee-saved register while eax looks free. In vector<bool> bit setters, write the shift inline per branch (`*G() |= M()` form, the VS2005
  `_Vb_reference::operator=`); a named `unsigned m = 1u<<bit;` local did not match (00bb7116, 00915e10, 008bcbd0).

### Operand order, loads and stores
- Commutative `c + *b`: cl loads the pointer first; `*(volatile int*)&c + *b` gives the register-load then `add reg,[mem]` order. Read the opcode before copying a twin: 0065a1b0 subtracts (0065a1b0 vs 00b8fd42).
- Index order, copy order: params loaded in order but stored in reverse is `int xa = Tn(a); second = b; first = xa;` (0066b8a0). Reversing two field loads: fill a local struct field by field in the original order
  (`c.b = p->b; c.a = p->a;`) (00614f80). Swapping member pairs through an inline template `Sw(T& a, T& b) { T t = a; a = b; b = t; }`: argument order matters (00b1d720).
- `add eax,0xb0 ... add eax,0x40` (one pointer reused) is a local base pointer `Sub* s = &obj->s; f(&s->x, v, s);`; two offset expressions give `lea ecx` then `add eax,0xf0` (0066a3f0). Binding
  `SharedEndpoint& sa = session->address;` and passing `&sa.endpoint` gave `add eax,0x27c; add eax,0x44` (006512c0). `const Matrix* r = &pose->root; Matrix inverse(*r);` gives `add esi,K; push esi` (006226b0).
- Callee-saved esi used while edx is free: a value computed early and used late, `int b = Tn(v*2);` declared before `int a = v*48;` (00ad30e0).
- cl 13.10 keeps a constant in a callee-saved register across a call when it is a named local assigned to the result before the call: `int one = 1; if (p->m == one) { r = one; p->Call(); }` (0066a3f0, 008e7010).
- Indexed RMW followed by returning the address (`or [base+idx]; add base,idx`): `int o = off; p[o] |= v; return p + J_(o);` so cl does not fold the address first (007a5fa0).
- Reverse scan: `int i = count; while (--i >= 0) if (data[i] == c) return i; return i;`; a for loop with `return -1` adds `or eax,-1` (00bdb4c0).
- Chained vcall tail `mov edx,[eax]; mov ecx,eax; mov edx,[edx+N]; jmp edx`: `int f(int a) { return Get()->g(a); }`; with no args ours used eax, with an arg but void return the load order swapped (005293e0, 00529400).
- A stuck `a & b` load order: `*(volatile int*)&` on the field that must load first; local copies, Tn and unsigned did not (00b20610). `Tn(x)` on one operand moves a value to the next register in the allocator's
  rotation (00405aa0); `Tn` on a dereferenced pointer arg `Append(Tn(o->Name().p))` fixed every later eax/ecx/edx rotation (005bcce0).
- Same expression computed twice with no CSE in the original: Tn on ONE operand (`e - Tn(b)`); Tn on the whole result is CSE'd away. `Set(Tn(obj))` in an early branch stops cross-jumping into the shared tail (00497030).
- A field the original reads twice as memory operands but cl CSEs: `*(volatile int*)&w` in ONE of the uses (005dfee0, +6).
- When a tail `jmp` overwrites only one arg slot, the callee's `ret N` shows the rest pass through unchanged; an "eax/edx swap" can be a wrong argument count (00b501d0).
- Bool locals: `mov al,[x]; test al,al` then later `cmp byte [g],al`: copy the bool into a local first (`bool ig = s.inGame; if (!ig)`) and cl reuses al; `last = current;` gives movzx, `bool c = current; last = c;`
  gives `mov al` (0068dea0). `mov [esp+N],1` right before a call taking `&type` means the store is written BEFORE the call (0068dea0).
- A named bool passed to a vcall (`bool convert = enc != 1;`) homes it AND the loop bool in memory; passing `encoding != 1` straight in the call frees the allocator (004795b0).
- Count one use: a plain copy `r = x` is merged into the dead parameter slot (removing a `push ecx` frame); `*(volatile U16*)&r = x;` keeps its own slot (00a613f0).
- `T& w = arr[idx]; return w.assign(s);` loads idx first under /O1; calling the thiscall member directly on `arr[idx]` pushes the arg first (00ae0d60).
- Store through an out-pointer param landing in the middle of a block copy (between fld and fstp): `__restrict` on the pointer whose store moves, not on the copy's destination (00bebd30).

### Stack frames and slots
- `and esp,-0x10` frames: check each local's slot alignment first. A wrong `__declspec(align(16))` on a Vec3 shifted the whole low frame; a volatile Handle entry sitting 8-aligned with a 4-byte hole
  needs `__declspec(align(8))` on the entry type; removing it moved a slot from esp+0x14 to esp+0x1c (007066b0, 0096eca0, 006226b0). Extends the "align(8) HandleEntry" line.
- When spill slots are off by a fixed amount, map every slot in the neighbouring branches and try `align(16)` on each matrix/struct local; all of the original's unaligned locals sat at 16-aligned offsets (006a7550).
  Two 16-aligned Mat3/Xform locals give the `and esp,-0x10` frame (008f55a0); one `align(16) struct { Mat4 vp; Frustum f; }` put the Frustum at its original slot (0056e4c0).
- /GS treats a struct holding `bool[3]` or `char pad[]` as a buffer and moves it up next to the cookie (and char pad arrays add a second cookie): use separate fields (007066b0, 008f55a0, 008f7160).
- EH esp-save `$T` slot off by 4: it is packed into the second-highest free 4-byte $T slot by $T number. A dead high-numbered temp at the function end, `{ const int& z = 0; (void)z; }`, emits no code or
  slot but moves the esp-save partner (00694c30). `$T` numbers follow source line order; map them with /FAs.
- Slot order of floats living across calls follows the order of the STATEMENTS that use them, not declaration order (24 declaration orders identical) (006d4940). A spilled local vs an address-taken int is
  a use-count tie; one extra use swaps them. A no-code extra use: write a shared switch body as two cases with identical bodies; cl merges them again (008929a0).
- Map slots from `/FAs /Fa<path>`: align `name$[esp+K]` operands with the original instructions and compute orig_disp - K (00896190, 0088f550). On a multi-KB function with a 4-byte frame difference, diff with
  `esp+N` masked: 1062 differing rows came down to 5 (00758370).
- One early 4-byte displacement (a slot past esp+0x7f) misaligns everything after it; look for the first instruction-LENGTH difference (009553e0). In an `and esp,-0x40` frame one extra slot grows the frame by 0x40
  and turns every disp8 into disp32 (008debe0).
- Whole-frame slot struct: must be a multiple of 8 bytes or MSVC rounds up and leaves a gap (00979dd0); works on 0x278-byte `and esp,-16` frames (00896190); needs no plain locals below it (00bf06c0);
  keep register-held loop counters OUT of it (005e5ca0); do not use it on x87 vector code, members lose scalar replacement (00afb2e0); an address-taken local inside a slot struct makes the whole struct escape,
  +14 to +40 bytes (008720a0); an 8-byte local struct with both fields used stays in memory, 4-byte or padded ones are scalarised (008debe0).
- A spill kept inside a 12-byte bad_alloc temp slot (at +8): block-scope 12-byte aggregate with the value as the LAST field (`struct { int p[2]; Item* const* e; } es;`); at offset 0 it scored lower (005fc050).
- Two sibling scopes each with one 16-aligned slot struct of the same size and layout share one frame slot; scalars the original spills into alignment holes go in the struct padding (00624010).
- Bools in inline helpers share one byte slot unless passed as `bool&` from one local struct; an 8-byte POD returned by value from an inline helper adds `and esp,-8` (0066d1f0).
- A local struct whose address is never taken regroups slots and still folds loads; once address-taken, VS2005 stops folding loads of its nonzero-offset fields (`cvtss2sd xmm,[mem]` becomes movss + cvtps2pd) (00758370).
  Float struct fields reload as movss + cvtps2pd, spilled plain float locals as `cvtss2sd [mem]` (008f55a0).
- `this` is a compiler spill whose slot is shared with later EH WString temps; a volatile or struct copy of `this` grows the frame by 8 (008a7c80). Ignored hkBool vcall return gets its own 16-byte-padded temp:
  declare the vcall as `hkBool* castRay(hkBool* result, ...)` and pass `&frame.field` (00b5a910).
- `/GS-` on Havok x87 functions with pointer params removes the cookie and param shadow copies (9 -> 26%) (00b12630, 00be6010).
- An address-taken float out-param sharing a slot with a loop local: declare it in its own `{ }` block (005e2930). Strided copy loops: check struct strides against the asm; a wrong layout can score higher by chance (004ebc10, 005dfee0).
- A class with a vptr and an `align(16)` hkVector4 member pads the vptr to 16 bytes and moves every field by 0x10; declare the data without virtuals and call through a cast to a separate polymorphic interface;
  do not add an explicit pad after the vfptr (007c6250, 00b69fb0, 00a6ecb0, 00b5ba00, 00b5a910).

### Registers, scheduling and barriers
- `_ReadWriteBarrier()` right after a pointer store stops cl scheduling the next store or the zero (`xor ecx,ecx`) above it (0099d560, 004ef7a0, 0085da70, 009fd1f0 CombStore, 009fd1f0).
  It also keeps a hoisted `mov edx,imm` in place (#2332), restores `cmp [m],0` after a countdown loop (00b5ba00), orders prologue stores when put right before the first loop (007bd890), stops a load being
  hoisted above an if/else when put at the top of each arm (00b2eb10), keeps a spilled float's clamp store in its arm (`_ReadWriteBarrier();` before an in-place `if (v < lo) v = lo; else if (v > hi) v = hi;`) (00758370).
  Barriers at other positions made 007bd890 much worse; sweep the position.
- `if (g_cached) { Raster* r = g_cached; ... }` keeps `push esi` inside the branch; loading the global into a local before the `if` puts esi in the prologue (00a65420).
  Moving the code after `if (!x) return` into a `__forceinline` member helper fixes split callee-saved pushes (0060cd10, and 00af2f00 in the Dec 21 section).
- A late register rotation: local declaration order alone can decide it even when the scheduler moves the loads (`Obj* o = g_obj;` before `unsigned v = *p;` matched in every variant of a 96-variant sink) (00446e30, 00483540).
  A wrong ctor-argument register: read it into a named local right before the ctor (005af4c0).
- `T* volatile` on a by-value pointer param still caches it in a register; only explicit `*(T* volatile*)&p` reads reload it (00616410). `extern T* const g` lets cl re-read a global instead of spilling it (008debe0).
- A `Actor* __restrict actor` local holding the resolved handle let cl move loads above stores to an escaped local struct (three schedule spots) (008139f0). `__restrict` on an output param can also hoist loads
  the original does NOT hoist (00bee170).
- Unnamed sret temps in the wrong slot order: placement-new each into ONE local struct (`move.target = *new (&t.f) Vec3(zone->Front());`) (008139f0). A plain load the original does before a volatile reload: make it volatile too.
- A 0 kept in a callee-saved register came from a pointer local initialised to 0 early (`Node* linked = 0;`) and set later through a forceinline out-param (0088f550).
- Loops: `while (n > 0 && arr[0]->x.size != 0)` added a `mov eax,edx` and shifted the whole register round robin; read `island = arr[0]` into a local inside the loop (00aa6360, 27.6 -> 98.7).
  `for (i = n-1; i >= 0; i--)` got unrolled 4x, `do { } while (--i >= 0);` keeps it rolled (00b13700). A signed `cmp; jl` table loop is `for (int i = 0; i < 7; i++)`, not a pointer loop (00b038d0).
  `jb`-compared loop counters are unsigned, `jl` signed (0086c630, 00732e60). Loop-head back-edge reload order follows the first reference in the first loop statement (004d7ce0).
- Early-return error paths all ending in `packet->Destroy(1); packet = 0;` share one tail only if written once after the if/else (`goto` for the case that skips it). A `volatile bool` flag stops jump threading; a plain
  bool is threaded like the original. Error-code checks are laid out in source order (006654a0). `else if (!A) fail; else if (!B) fail; else ok;` instead of `if (!A || !B)` gave the original layout, +15 (00896190).
- `if (p >= end) p = start;` gives cmov if `start` is read into a local first, jb if read after the wrap. `if (split > 0)` on an unsigned gives cmova; `if (split)` gives cmovne (009e52f0, 005ee1e0).
- Bitfield clear as `mov eax,[m]; and eax,-0x10; mov [m],eax` (not `and [m],-0x10`): read into a local, `_ReadWriteBarrier()`, store `v & ~0xf` (005ee1e0).
- `x - (x/3)*3` gives the 0x55555556 multiply where `% 3` gives cdq/idiv (00624010). `fild` + `fadd dword [__real@4f800000]` is unsigned to float: write `float(u) * 0.85` (0064b600).
- `count < 0 ? 0 : count` gives mov 0/sets; `count & -(count >= 0)` gives xor/test/setl (008f7160). `unsigned n = (rem < 32) ? rem : 32;` instead of `n = rem; if (n >= 32) n = 32;` removed a duplicated
  store and the loop-alignment padding (00a0a500).
- Switch: cases that share a body but differ in size use `jacp=s; s+=N; goto body;` per case for the `mov; add esi,N; jmp` stubs (00c19c40); separate identical case bodies gave a `sub/je` chain (00979dd0); shared
  cases need `goto` into one block, separate bodies are not tail-merged (+1 KB) (00c18080); a byte-index jump table over 0..13 needs an explicit `case 0:` or cl rebases the switch (00b0d7c0); a 27-case direct table needs a
  distinct body per case and integer stores in stub cases (a `0.0f` store keeps a zero on the x87 stack) (00bf6bb0); jump-table targets show the source order of cases (00969950); a plain `while(1) switch` with gotos to
  shared tails and `int axis = 999` at the loop top matched (00af0870).

### Float: x87, SSE2 doubles, fp mode
- Wrap only the offending function in `#pragma float_control(precise, off, push)` ... `(pop)` when the original has `fstp dword [t]` ... `fsubr dword [t]` fp:fast spills inside an otherwise fp:precise file; helpers must be
  defined above it and take the already-computed difference. Wrapping the whole function dropped 00812de0 to 17-19% (its cvtps2pd/addsd promotions are precise code). Under fp:fast a double literal narrows to
  `fld dword`; `fld qword [const]` needs an `extern const double` (00812de0, 00758370).
- SSE2 lerp `a.c*s + b.c*t`: swapping products in source does nothing; an accumulator in the inline helper sets which loads first: `{ double d = b.y*t; d += a.y*s; v.y = (float)d; }`. Works per site only (0056ba30).
  `fb.c = a * s` (by-value operator*) makes a 16-byte temp; a member `SetMul(const Color&, float)` writing into the field removes it (007066b0).
- `__declspec(noalias)` on the extern callee that took a local's address (Vec3::Set) un-held a vcall's vtable load behind a stack store (+1.8); on other callees nothing, and an in-file noinline body collapsed the score (006df570).
  `noalias` on callees had no effect on import caching (006226b0); a named `Lock* l = &g_physics->lock; l->enter();` in the inline Guard ctor un-cached TlsGetValue (006226b0).
  A same-pattern win: bind `hkThreadMemory& tm0 = getInstance();` before the pointer local to leave the TlsGetValue import uncached (00b5a910).
- Reading a handle once (`unsigned hv = slot->h; GetInto(*(Handle*)&hv, e)`) moved unrelated registers, +4.4 (007066b0).
- Named double temps in one inlined Blend instance act as a function-wide toggle: put in the LAST statement they fixed a hoisted load near the top. Tune such knobs in combination (0056ba30).
- SSE2 3x3/4x3 matrix products: term order and operand order are canonicalised (256 variants identical); what changes code is the leaf form (`left.up.x` vs `left.up.X()`, row pointer vs `a.m[i][k]`, `b[3][0]` vs `b(3,0)`),
  statement order and parentheses `(a*b + c*d) + e*f` (007066b0, 0096c5f0, 006d8f70, 006af7e0, 008e4880 first load always right[0][j], 007c6250). Extends the Dec 21 "SSE2 and doubles" bullets.
- The SSE2 dot-product order follows the store order of a scalarised local Mat3 copy; ref-form pins `{ float& q = m[i][j]; q = ...; }` on those copy stores also change it. The landscape is chaotic: 2000 random variants + hill climb beat greedy
  (0053f4b0, 006d2cc0, 006cfed0). An unused `const Vec4* sp = &sphere;` changed product order with no code (0053f4b0).
- A last addsd-destination difference (cvtsd2ss vs cvtpd2ps) needed TWO changes together: an earlier multiply in ref form `{ float& ox = offset.x; ox *= factor.x; }` AND `origin.x + offset.x`; sink them as one cross-product (00913d60).
- `x = (float)(a.y*b.z - a.z*b.y);` explicit wrap on EVERY component of inline SetCross/SetScaled changes xmm roles with no extra code (005294e0). `-NormalizedOf(v)` (Vec3-returning helper then unary minus) gives the three
  `subss` from -0.0; unary minus on a float is `movaps xmm,[-0.0f]; subss`, not xorps (00969950).
- A volatile read inside a double expression switches that statement to x87 (0062a1a0). `__forceinline` hkVector4 helpers (setCross, lengthSquared3, normalize3, mul4) took double-promoted SSE2 vector code 15 -> 25% at once (0062a1a0).
  `sinf(a*b*6.2831855f)` gives the x87 fmul qword + _CIsin sequence (007c6250). x87 `fld; fxch; fcomi` double compare in game code means /arch:SSE (00822a00); `g_idle != 0.0` as movsd/ucomisd/lahf next to x87 means /arch:SSE2 (00715b30).
  Wwise DSP wants /arch:SSE, not SSE2 (00a08a00); a Havok-named address that is game code needs default flags /arch:SSE2 (007c6250).
- `comiss` against `[__real]` means a literal (1.0f, 0.5f, -5.0f); an `extern const float` gives cvtps2pd + comisd, so read the .rdata values first (007b97d0). The opposite for Havok x87: an epsilon literal gets hoisted into the
  loop-top constants; an `extern const float` loads it at the use (00be6010). Use 1.1920928955078125e-7 for 2^-23 (00aff990). A denormal flush that reloads its constant after every store is `extern const float g_fDenorm;` + `x = (x + g) - g;`
  through a float& helper; a literal lets cl hoist it (00a08a00).
- `if (c) f(..,1,..); else f(..,0,..);` tail-merges into fld1/fldz, `c ? 1.0f : 0.0f` comes out as SSE (007b97d0). `inc = (d > 0) ? rate : 0.0f - rate;` gives one store after `xorps; subss` (009f07d0).
- x87 compares: `fcompp; test ah,5; jp` is `x > y`, `y < x` gives `test ah,0x41` (00aff990); `fcom 0.1; test ah,0x41; je` / `fcom 0.9; test ah,5; jnp` are `max2(f,0.1f)` / `min2(f,0.9f)` (00b13700).
  Two `fldz` kept live across a loop come from `min2(0.0f, v)` with `T r; if (a < b) r = a; else r = b; return r;`; ternary forms fold to one fldz (8 -> 97.9%) (00c1cf20).
- x87 `::fabsf(r)` gives the original fstp/fld rounding temp; `(float)fabs((double)r)` drops it (00b038d0). Havok 4.5 FPU comparison masks X=8 ... W=1, so `test al,0xe` is anyIsSet(MASK_XYZ) (0060cd10).
- Havok vector helpers: copy the real Havok 5.1 FPU bodies (`setInterpolate4` with `float t = float(rt); hkReal s = 1-t;`, mul4 `x *= s`) rather than hand-written math (00b15a80, 00b2eb10). Helpers taking `hkReal r` that copy into a
  named `const hkReal s = r;` share one float slot; by-value or const-ref hkSimdReal temps each got their own (frame 0x274 to 0x1b4, 17 -> 59.5%) (007bd890). Havok `hkVector4` with a user memberwise operator= and no
  user copy ctor gives both forms in the exe: `hkVector4 v = arr[i];` integer movs, `v = arr[i];` fld/fstp; a `__forceinline` user copy ctor gets fld/fstp copies (00b2eb10, 0060cd10, 00b12630). Placement new into a struct slot
  uses the implicit copy ctor (`rep`/mov), plain assignment gives fld/fstp (00b09ac0). hkAabb: the implicit operator= is emitted out of line; `__forceinline operator=` gives the 8 fld/fstp copies (00aea4c0).
- A `float v[4]` hkVector4 is never scalar-replaced; named x,y,z,w with `operator()(i)` as `(&x)[i]` lets field-only temps become scalars (00959e00). In a frame struct of vectors unused w lanes are no longer dropped: write vector ops
  for x,y,z only (00b24d00); a frame struct made of ALL hkVector4 temps shifts the scalar area by 0x10, keep them separate locals (00c19c40).
- Havok normalize3: `lengthInverse3` written with the same `x*x+y*y+z*z` form as lengthSquared3 lets cl reuse lsq (60 -> 72%) (00b5ba00); the original squares y before x for vectors copied from memory or built by setCross, no
  dot spelling reproduced it (0062baa0). `PIN_(d.x)*d.x + ...` fixed the lengthSquared load order (00b0d7c0). Double-form dot3 `double d=(double)x*a.x; return d+y*a.y+z*a.z;` fixes the x87 load order (00b09ac0).
  In 00aff990 direct `v(0)` reads instead of `hkReal v0 = v(0)` locals cut 650 bytes and gave the original registers (extends the Havok hkVector4 field-access lesson).
- Matrix copy: `hkTransform m; m = aTb;` with a user operator= gives fld/fstp copies, copy-construct gives `rep movsd` (00b12630). Float-to-unsigned fldcw restore is always placed right after the last integer op ahead of the
  spill store (006c87f0, dead end).
- A float stored in every if/else arm and read back: address-taken local with `*(volatile float*)&tmp = v;` in each arm (0062a1a0, 67 -> 89.5%). A forceinline helper with a `const T* const&` param changed branch merging and closed a
  3-byte length gap (0060cd10). `-0x7f` style displacement shifts are length differences first, score differences second.
- `cl 13.10` reassociates float sums: none of 120 term orders of a 5-term sum changed code, only named partial sums or `+=` steps (009e7930). It unrolls plain counted AND pointer loops x4 itself, so write natural loops; marking every
  helper `__forceinline` was needed once the function got huge (4.5 KB of calls otherwise) (009f8040, 009f07d0, 00a07020, 009e64e0, 009e52f0). The parameter order of a `__forceinline` helper decides which pointer is the loop base
  (00a07020); in an inlined helper local declaration order decides which array the loop counter is based on (009f8040). Wwise `this` landing in esi where the original has ebx: computing `rem = end - p` before the `len >= 0x400` clamp fixed it (009e99e0).
  `*(volatile unsigned*)&m_c * 4` keeps a value cl 13.10 otherwise reloads in a loop (00a08a00). `rep stosd` + `rep stosb` tail fill is `memset(p, 0, n*4)` (009e99e0).
- cl 13.10 sinks/knobs need `SR_VCVARS` set to the 1310 vcvars for `// COMPILER: 1310` files (009e52f0).

### Knobs, sink and workflow
- Run knobs early on big Havok x87 functions: 42% -> 96.6% in 4 rounds (00b15a80). Split multi-variable declarations before knobs (`Vec4 a, b;`) (00b0c840, 006d2cc0); ref-form pins on inline Mat44::Build stores gained 2-4% per round
  (006d2cc0, 006cfed0). Run knobs on the cleanest correct source, not a hand-hacked one (0088a1f0). Rerun knobs after each structural step (008720a0); keep a structurally right fix even if the score drops first (66.9 -> 25 -> 99.4)
  (0066d1f0, 005af4c0). Knobs `--kinds pad,pin,vol` on float code: a J_ join adds a ucomiss/lahf compare and its gain is false (00bebd30); on integer code use `--kinds join,pin,vol` (0088f550).
- Rank by `sink.py --rank insn`, pick the final file by byte score. On functions over 4 KB the two can disagree by 10-25 points; random per-entry operand mixes can raise bytes +2 while insn drops 9 (00732e60, 0082d860).
  Byte scores mislead when length shifts (00bebd30). sink.py can score the caller instead of the FUNCTION symbol: confirm with check.py (#2324).
- The dead knobs `Pad` block needs the exact count: exactly 8 Pads worked, 1-7 and 9-12 scored lower (00bd3b10). `Pad x8` right after the first const-ref declaration fixed swapped loop pointer-difference spill slots no struct can reach (00bc4cc0).
  A knobs dead Pad after the first statement restored an XOR operand flip caused by a slot fix (005fc050).
- Self-assigns/Pads guarded by `if (K==n)` in a template still act on the whole function (00c1cf20). To sweep volatile on/off use template specialisations (`Acc<true>/Acc<false>`); a `cond ? VO(e).x : e.x` ternary does not reproduce the plain
  access (008ab530). `VOL_` on a field of a scalarised inline-local struct is dropped entirely (0091c5b0).
- Paired Tn joins (`w_memset(Tn((char*)buf),...)` + `Tn(a1->id)`) fixed a rotation single joins did not (0069e2a0). A join on the whole sum of one element inside an inlined 3x4 Compose (+3.1) and joins on extent loads moved SSE2 roles (004fb030).
  `J_(user)` wrapping one call argument fixed an ebx/ebp swap across the whole function (0068dea0). A join on an EARLIER integer pointer, `ResolvePre(J_(&g_HandleTable[...]), ...)`, changed xmm roles in the last 3x4 block (0088a1f0).
  A copy-loop association came from a join in a DIFFERENT template instantiation (`J_(nd)[c]` in the generic Array<T>::Resize) (007a51a0). `J_(outer)[0] = ...` (006cdf00). 32-bit ternary joins fold away when a whole `__int64` was loaded into a local (0074f540).
- Strength-reduced copy-loop source address has 4 forms decided function-wide; changing one array's element type or Resize specialisation flips LATER blocks only. An empty derived type plus a copied `Buffer<T2>::Resize` specialisation gives one
  array its own copy loop (00523600). Its IV anchor offset follows the element's operator= shape (a Vec4 with memberwise operator= moved it to +0x18) (007a51a0). `int k = --c; T& d = nd[k]; d = data[k];` fixed the SIB/add order in copy loops (0055aef0).
  Ray loops: index the input array and advance a local collector pointer by the stride (0060cd10).
- Sisters transfer: a fix in one sibling of a family carries to the rest (`*TubeRenderer::vf14` m[1][2] ref-form pin, w-row term order, `colors = source` before `points`: 006cfed0 -> 006cdf00, 006d2cc0). A sister's knobs Pads and joins may NOT carry over
  (removing them +2.6 in 00a0c180); copy the sister's body first (00a0a500 -> 00a0c180, 005ad640 -> 005b0c50, 006ee5c0 -> 0055aef0, 009f8040 -> 009fa290/009fd1f0/00a014d0).
- A real Havok/Wwise class shape from ref/havok-5.1 beats hand-written bodies: Havok 5.1 `hkpWorld` dtor, hkpMoppLongRayVirtualMachine, hkCharacterProxy::checkSupportWithCollector fit nearly line for line (00aa6360, 00af0870, 00b5ba00).
  In hkDeallocateChunk-style frees the original loads the pointer arg BEFORE TlsGetValue: a template helper taking `void* p` calling `getInstance().putOnFreeList(p, ROW)` gives that (00aa6360).
  For near-miss Havok inline helpers (hkSolveConstraints / hkSolverBuildJacobian / hkExportImpulsesAndRhs, 25 KB, 27-case schema switch): matched sister helpers inlined give the right frame on the first try (00c18080, 00bf6bb0, 00bfc200, 00c11850, 00c02460, 00be6010).
- Check before tuning: a function's file can be a wrong size or twin (00ac3a50, 004ebc10 stride 28 vs 20, 007c1570 read past the end of a 3x4 matrix `a.m[8][0]`: right indices drop the score but fix the frame); the old 0066b8a0 file was scoring std::less; check.py stars every
  relocation line (diff with addresses and symbols masked) and `goto` labels stop the side-by-side at `$label$N` while the byte score stays right; a shorter function can still be right (006226b0).
- dxerr (DXGetErrorDescriptionA/9W: 00a36189, 00a38e72): one huge `switch (hr) { case X: return "..."; }` under `/O1 /Oy- /Gy /hotpatch`; case values come from walking/emulating the original compare tree and jump tables (a constant-only scan missed 5 cases);
  UTF-16 strings in the W version; shared bodies are `case A: case B:`. cl 14 puts 4-byte alignment padding before each jump table, cl 13.10.3077 does not but ignores /hotpatch, so these need VS2003 SP1 (see 00a24687).
- Old files with `// COMPILER: RTM` scoring 2.3% were replaced by an SP1 rewrite from the asm at 99.8% (00c1cf20); a function that keeps x87 param loads in registers across vector-temp stores where SP1 reloads may be RTM-built (00c1f810).
- The retry2 hint text points to LESSONS_NEW.md, which is not in the repo (cosmetic, 0068dea0 batch).

## LESSONS FROM FABLE HARD-FUNCTION RUN 3 (Dec 22; each with the address that showed it)
- x87 `fld x; fld st(0); fadd st,st(1); fmulp` is cl's strength reduction of `2*x*x`: write the multiply by 2 (any spelling: `2.0f*b*b`,
  `b*(2.0f*b)`, `2*b*b` all match). Writing `b + b` makes cl load b first and CSE it (`fld st(1); faddp st(2); fxch`, 4 bytes longer).
  This was the root cause of 8 failed attempts on 00bcff50 (31% -> MATCH). Rule: `fld st(0); fadd st,st(1)` in the asm = `2*x` in the source.
- `fld a; fld st0; fchs; fmulp` = `-a * a`; `-(a*a)` or `b*b + b*b` give the wrong order (00bcff50, 74%).
- A float-bodied function (float args, `fstp/fld dword` roundings) that ends `fmul qword [const]; fdiv dword [arg]; ret` with NO final
  `fstp/fld dword` returns `double` (float locals). A `float` return adds the trailing round trip (00bcff50).
- `fstp dword [esp+4]; fld dword [esp+4]; call __CIexp; fstp dword; fld dword` = a float local passed to float exp:
  `inline float expf_(float x){return (float)exp((double)x);}` with `#pragma intrinsic(exp)` (00bcff50). COMPILER RTM/1310 do not change it.
- copy_backward loops with the `edx = last - dest` offset register: which member is read as `[edx+eax+N]` reveals the element layout.
  2nd dword as `[ecx+4]` and 3rd as `[edx+eax+8]` = the first 8 bytes are a POD sub-struct copied by its IMPLICIT assignment, then a scalar:
  `struct K{int a,b;}; struct T{K first; int second; int pad; T& operator=(const T& o){first=o.first; second=o.second; return *this;}};`
  (0058d5d0, 81.1% -> MATCH). 2nd dword as `[edx+eax+4]` = plain scalar members (twin 00846210). Does NOT help (stay 84.9%): a user-written
  operator= on the sub-struct, a base class holding the first ints, pointer/short third member; sub-struct placed last collapses to 19%.
  Siblings to retry: 16-byte-record copy/copy_backward/uninitialized_copy partials near 0058d5d0, 00846210, 00845b30.
- HAVOK x87 NEAR-MISSES: run `knobs.py` on the CLEANEST real-source version (real Havok 5.1 FPU bodies, `typedef float hkSimdReal`), not on the
  hand-tuned best score. 00b59380 (hkCharacterProxy addMaxSlopePlane): the hacked 97.2% file was a dead end after ~180 hand variants; the natural
  68.3% file went to MATCH in 2 knob rounds. The mixed x87 operand forms (load-first vs `fld st(0); fmul [mem]` per component) are optimizer
  state, not source spelling: joins and pins flip them function-wide, so sweep them instead of reasoning about operand order.
- Loads y,x,z then squares y,x,z in an inlined lengthInverse3/normalize3 = natural `x*x + y*y + z*z` plus `J_()` on the return of the EARLIER
  inlined dot3 in the same function (or `J_(v.dot3(up))` at the call site). A named local `hkReal d = ...; return d;` does NOT do it (00b59380).
- Inlined mul4 y component `fld [esi+4]; fmul st,st(1)` where ours gives `fld st(0); fmul [esi+4]`: ref-form pin on a store in the PREVIOUS
  inlined helper (`{ hkReal& q = z; q += r * a.z; }` in addMul4), not in mul4 itself (00b59380; answers the 00b0c840 dead end).
- Does NOT help: `c *= s` / `c = c*s` / `c = s*c` spellings in mul4 (54-variant sink, identical code); hkSimdReal as a one-float struct by value
  here (fixes the squares but adds push esi, 72.8%) - the 00ab4d20 by-value lesson does not generalise to every Havok function (00b59380).
- ARRAY BASE AS `unsigned` LOCAL (006ecb50 PixelStorm::KeyedCurve::vf0C, 21.3% -> MATCH after 18 failed attempts): asm `mov edx,[this+N]; ...
  lea eax,[edx+off]; ... mov edi,edx; call ...` with the element pointer recomputed after the calls (`lea ecx,[edi+ebp]`) = the base is cached in an
  `unsigned k = (unsigned)keys;` local assigned AFTER the first reads through the member, used as `((T*)k)[i]`. cl then neither CSEs `&k[i]` with
  the earlier `&keys[i]` nor coalesces k with the member load (hence the reg-to-reg copy before the call). Only the declared type of k matters:
  T*, float*, char* or signed int all give the same wrong code; assigned BEFORE the reads = 94.1%. Likely the source held a DWORD/uintptr address.
  Siblings to try: stuck loops whose original shows `mov reg2,reg1` base copy before a call; "&k[i] kept in a register vs recomputed / frame 4 too big"
  entries in matched/scratch/regswap_partials.txt.
- One spill slot shared between a loop and the code after it = ONE function-scope local assigned in both places (two block-scope locals: 99.4%, 006ecb50).
- First index result turned into a pointer between two calls (`lea ebx,[edi+4*eax]`) while argument math runs right-to-left after = pointer locals
  `e0 = &k[Find(t0)]; e1 = &k[Find(t1)];` with the arithmetic inline in the call args; `int i0/i1` locals keep the index instead (006ecb50).
- Method: the byte score can mislead badly on register-allocation diffs (11.9%..37% for near-identical structure); compile a small matrix
  {base type} x {statement order} x {final expression} one by one instead of following the score (006ecb50).
- 16-BIT RETURN EXPLAINS MIXED BYTE/WORD OPS (00afcca0 Havok mopp helper, 73.1% -> MATCH): an OR chain of 0/const ternaries that is half 32-bit,
  half byte (`mov eax,edi; or eax,esi; or al,dl; or al,cl`) followed by full-width `and eax,0xe; shl eax,4; or eax,ecx` = the function returns
  `unsigned short`/`short` and the shifted mask is cast: `return (unsigned short)((m & 0xe) << 4) | ((f.u >> 28) & 8);`. cl pushes the
  truncation down only through the outer ORs. The same return type also fixed the tail order and the helper's register choice: a register-ABI
  static helper's registers follow the BODY's types, not just its parameters. Does NOT work: unsigned int return (77.5%), 16-bit return without
  the cast (13.9%), `int m = (unsigned short)(...)` (83.3%), 8-bit/bool return (`movzx`, 70.6%), per-term casts (162 combos, max 83.3%),
  `(x<0)<<1 | ...` bool arithmetic (73.4%). General: Havok code that mixes `or al,dl`/`not al`/`shl al,4` with 32-bit ops on one value ->
  try hkUint8/hkUint16 return or destination types before blaming register allocation.
- `fldz; fcom [mem]; test ah,0x41; jne` x4 + final `fcomp` = `(v->x < 0) ? 8 : 0 | ...` (hkVector4::compareLessThanZero4, X=8 Y=4 Z=2 W=1) (00afcca0).
- Plain `ret` with the pointer in ecx and a second arg read from [esp+N] = `static __declspec(noinline)` free function with the stack arg wrapped
  in a one-field struct by value (`struct W{unsigned u;}`) - the NIGHT RUN rule holds for NON-pointer args too; plain `unsigned` param: 10.2% (00afcca0).
- STORES BEFORE EACH VPTR STORE = `__declspec(novtable)` BASE CTOR BODIES (00939a20 + 6 identical sibling ctors 00939170..00939b30, 63.5% -> MATCH):
  field stores that the original emits BEFORE an object's vptr store come from a novtable base class's ctor body (novtable bases store no
  vptr, so their body runs ahead of the derived vptr store). A global counter read once and its increment stored later = the counter read in
  the outer base ctor and `id + 1` passed as a CTOR ARGUMENT to the member object (`Outer::Outer() : sub(id + 1) {}`), whose novtable base
  ctor assigns its plain fields, stores the counter, then its flag. Model "Outer vptr store order differs" ctors as novtable base + member-ctor
  argument, not as statement order in one ctor (Fable regs1).
- Havok near-misses: try the stock Havok 5.1 FORM first, in your own code (see "HAVOK HEADERS" at the end; e.g. setRotatedDir + hkQsTransform::setMul, forceinline): 00a487d0 went 99.3% ->
  MATCH with no knobs at all; the hand-written y-first dot3 was the 99.3% dead end (Opus knobsib).
- WWISE (cl 13.10) STORE SINKING (0098ef90 Wwise::Audio_QueueEventMessage, 51.6% -> MATCH):
  * A store of an enregistered value sits right after the next load in the original but sinks far down in ours (past neighbouring field stores,
    down to the rep movsd) -> write it through a REFERENCE LOCAL declared at the top of the block: `unsigned int& r7 = m->p7; ... r7 = p7;`.
    Plain `m->p7 = p7` sinks. Statement order alone cannot fix it (all 5040 orders of 7 stores peak at 86.4%). Candidates: any 1310 function whose
    only diff is "store emitted later than the original".
  * Consecutive stack args copied as `lea edx,[eax+0x38]; mov ecx,[arg]; mov [edx],ecx; mov ecx,[arg+4]; mov [edx+4],ecx ...` (one temp reg,
    destination pointer materialised) = ONE by-value struct parameter copied by struct assignment (`m->q = q`); scalar params give direct
    `[eax+0x38+N]` stores with alternating ecx/edx (45% -> 85%). `Quad* pq = &m->q; *pq = q;` additionally groups the lazy push esi/push edi.
  * Tail `mov esi,[g_pMonitor]; ... lea ecx,[esi+0x64]; call; mov edx,[esi+0xc]; push edx; call SetEvent` = copy into locals first
    (`MonitorCtx* pMon = g_pMonitor; pMon->m_ringBuf.Advance(m, sz); SetEvent(pMon->m_hEvent);`); `g_pMonitor->` twice reloads (+8 bytes). Same as 0098eef0.
  * No effect: field/param types (125 combos), /G5 /G6 /Ox, inline setters, memcpy vs struct assign, local copies of args, unions/volatile casts.
  * TOOL FIX (Dec 22): sink.compile_many (sink.py, knobs.py, check_many, sweep) ignored `// COMPILER: 1310`/`RTM` and scored with VS2005 SP1;
    it now picks the compiler per file. Re-run any 1310/RTM sink or knobs result from before. Alternative that always worked: N renamed copies
    of the function in one .cpp with `// FUNCTION:` only before the first; check.py reports the best symbol (1920 copies fit in one VM call).

## LESSONS HARVESTED MID-RUN (Dec 22, Fable run 3 + Opus sibling helpers; each with the address that showed it)
- LOG MACRO WITH `static LogChannel* volatile cache` (008debe0 98.9% -> MATCH; 00754680 71% -> 91%): a log macro expanded N times, each with its
  own cache/channel statics (one guard dword, bits 1/2/4), cache re-read after LogLock(), each expansion's Vec3 temps in SEPARATE frame slots =
  the macro's function-local static cache pointer is `volatile`, plus plain block locals. The volatile turns stack packing off, so slots land
  by themselves. Without it the expansions tail-merge (1519 vs 1697 bytes): "original much longer because identical log tails are not merged"
  = volatile static cache. STRIP forcing hacks (`Vec3 positions[6]` arrays, volatile params, align(64) on locals) - they caused the ~900-variant
  "spill-slot rotation" dead end. CORRECTION (Opus natural): `extern LogChannel* volatile g_x` works the same as the local static (007c95c0 100% both ways); the 15
  no-change files already had another volatile hack (packing already off) - and those hacks also pin load/store order, so swapping them loses points.
- VCALL ARG ORDER (00409fb0 20% -> MATCH): vptr loaded into a callee-saved reg AFTER the args are in eax/edx, slot load between the pushes =
  nested ifs with `return vcall(...)` + final `return 0;` (not `int r=0;...return r`), and the args loaded before the vptr are NAMED LOCALS while
  the last one stays inline: `int b = p->b; return vf4(p->a, b, e->data);`. Matrix: no locals 2%, b-then-a 90%, only b 100%. An inline wrapper
  taking `const int& a` is also 100% (by-value wrapper 90%).
- DUPLICATED ELEMENT EXPRESSION = CSE TEMP (0055ebe0 40.3% -> MATCH): `mov eax,[this+N]; mov ecx,[slot]; ... lea edi,[eax+ecx]` (3-operand lea
  where `mov r,[m]; add r,[slot]` would do) + two params swapped between esi/edi = the element pointer is a compiler CSE temp: the source evaluates
  the same member element expression TWO+ times before the first call: `Elem& e1 = elems[i]; Elem& e2 = elems[i]; ar.Serialize(e1.b,8)
  .Serialize(&e2.a,4).Serialize(&e2.c,4);`. A single binding (`Elem& e`, `ar << elems[i]`) gives the add-folded form (40.3%, ~100 identical
  spellings). SIB order of the CSE'd lea: `[base+off]` = base read straight from the member in each duplicate; `[off+base]` = it went through a
  named local (`Elem* p = elems;`, stuck at 99.5% over ~110 spellings) - remove the local. Method: when many spellings compile byte-identical,
  change HOW MANY TIMES an expression occurs, not how it is spelled. Esi/edi param roles follow the later code, not the prologue spellings.
  Candidates: open SIB BASE/INDEX ORDER entries (0079c340, 007001f0, 007a1420, 004ffa60, 004d21c0).
- ctor counter details (00939a20): plain field assignments in the novtable base ctor BODY put `add ecx,1` right after the vptr store; a Handle
  member with its own ctor sinks it (75%). `id = g++` gives an `add dword [g],1` RMW (25%): a deferred `mov [g],reg` = value passed along.
  The same recipe matched the `new Obj` factories of the class family (009391d0 ... 0093a380, 00939500: inlined ctor, size via tail pad in SubBase).
- COPY LOOPS (Opus loopbase, 10 MATCH): several "(from twin ...)" copy partials were seeded with copy_backward but the original is FORWARD
  (`add ecx,N`, first element at [ecx]): use `template<class T> inline T* Copy(T* f, T* l, T* d){ for(;f!=l;++d,++f)*d=*f; return d; }` by
  value (0058dde0, 00846170, 00859dc0, 005059f0, 00859e80, 007b13e0). `add ecx,-0x10` (vs `sub ecx,0x10`) = a hand-written int-pointer loop
  -> 0058d5d0 recipe (0058dee0, 0059fab0). Third member may be float/double (0059ec80).
- HAVOK x87 (Opus knobsib): commutative mem*mem `fld [m1]; fmul [m2]` operand choice follows the PARAMETER DECLARATION ORDER of the function:
  permute a static helper's params with sink (00b114a0 99.3% -> MATCH; 36 dot3 spellings and all knobs identical). Dead-value pop order at an
  early return comes from addMul4 copying its scalar into a local first (`hkReal r = hkReal(rs); x += r*a.x;`), Havok's real FPU body
  (00af8ec0 -> MATCH; the change shows in a DIFFERENT branch). hkMath::max2 as a template inline on the RAW product (`max2((a-b)*c, eps)`) gives
  the fstp/fcom/test 0x41 + separate result slot (00b40240 6.9% -> 80%).
- WWISE refinement (0098eca0, 0098eb80 51.5% -> MATCH): the reference local goes on the LAST scalar store before the struct copy, not on the
  stores that sank.
- BIG-FUNCTION METHOD (00502230 31.6% -> 96%+): the byte score hid an 88% instruction-aligned match - diff normalized instruction listings
  first (matched/scratch/fable3_sector1/dd.py). A `// COMPILER: RTM` tag kept for a 0.1% gain was WRONG (RTM 30.2%, SP1 77.3%): re-test the
  compiler tag after each structural fix.
- One dtor/cleanup site for a loop-body local with every early-out jumping to it = no `continue`: compute `bool ok` and wrap the rest in
  `if (ok) {...}`; cl emits one dtor copy per continue (00502230).
- `cmp [n],0; jbe end` + `sub [n],1; jne top` = `for (; n > 0; --n)` on the unsigned count itself (00502230).
- Inlined bool helper whose result is ignored, third compare deleted but `andpd; cvtsd2ss; movss [tmp]` kept = `fabsf_(x){return (float)fabs((double)x);}`
  helper and `if (!box->Contains(p)) continue;` as the LAST statement (00502230).
- HANDLE-TABLE ENTRY IS 8-ALIGNED: all int spill slots off by 4 + 8-byte entry temps 4 off = `struct __declspec(align(8)) Entry { void* obj;
  unsigned tag; };` (one edit fixed ~130 stack-offset rows, 00502230). Siblings: handle-resolve partials whose note says "stack slots differ".
  Drop align(16) from a Vec3 local that sits at a non-16-aligned offset (00502230).
- Inlined helper where the original stores all three result components (z too) = `__forceinline Vec3 ToLocal(...)` returning BY VALUE bound to a
  const reference: `const Vec3& local = ToLocal(...);` (79.7 -> 93.2%, 00502230). Read the translation from the original object, not from the
  matrix copy (-> 95.4%). A twin's hack (`double projectedY = ...`) can be wrong once inlined (-> 96.3%).
- `call [IAT]` for std::exception/bad_alloc ctor in an inlined throwing operator new = add `/MD` (00502230).
- NESTED CALLS (00878e90): pushes then `mov ecx,X; call [vt+0x98]` then `push eax; ... call [vt2+0x18]` with no cleanup between = nested call
  `s->v6(t->v38(), a, b, ...)` (inner evaluated last, result pushed as arg 1). `lea tmp; push; call query; push eax` = query() returns a small class
  BY VALUE (hidden out pointer) used as a ctor arg. Giving that class a destructor (even empty) adds a zeroed "constructed" flag slot: remove it.
- `movss xmm,[addr]` of 0.0/1.0/0.0001 from adjacent .rdata (where a literal would give xorps) = `extern const float kZero, kOne, kEps;` globals.
  Two static guards both using bit 1 on different guard dwords = statics in two different inline accessors (`static const Vec3& Zero()`).
  Memberwise movss copies of a Vec3 = user-written copy ctor/operator=. Identity-matrix store order follows xmm allocation: `float z = kZero;`
  local in the inline matrix ctor puts zero in xmm0 (60 -> 70%). Store x then y as computed = in-place `n = d; n.Normalize();` (00878e90).
- A 2nd `new` without null check + inline exception/_CxxThrowException = placement `new (heap) T(...)` with an inline throwing operator new (00878e90).
- SUB-OBJECT INLINE METHOD (00b8a250 27.3% -> MATCH, /O1): repeated `or dword [ecx+N],imm` on one address that is NOT merged, NOT hoisted
  above the preceding stores and NOT shared through `lea eax,[ecx+N]` = the field belongs to a MEMBER SUB-OBJECT and is modified through that
  sub-object's inline method (`sub.Mark();` with `inline void Sub::Mark(){ flags |= 2; }`), outer offset = sub-object offset + inner offset.
  `sub.f84 |= 2` written directly or helpers on the outer object merge/hoist (22.7%). A "volatile" in a partial whose only job is to keep
  stores in order/un-merged is a SMELL: look for a sub-object + method instead. How to find it: the caller passes `lea ecx,[ebx+0x14]`, and
  one-instruction out-of-line twins (00b74211 `or [ecx+0x84],2; ret`) whose instruction appears inside the target are the inline method.
  /O1 vs /O2 tells: `mov eax,imm` + two `or [m],eax` = /O2 constant sharing; `lea eax,[ecx+N]` + `or [eax],imm` = /O1 address sharing.
  `_ReadWriteBarrier()` pins store order with no code (diagnostic only).
- IMPLICIT CHAR->BOOL (005f0440 52% -> MATCH): ours `xor eax,eax ... cmp byte [m],al; setne al`, original `cmp byte [m],0; setne al` with no xor
  = no `!= 0` in the source: `return p->charField;` (char field, bool return) or `(bool)p->c`. `!= 0`, `?true:false`, if/return, bool field
  `!= false` all keep the xor. Both arms `mov ecx,[ecx+N]; cmp byte [ecx+K],0; setne al; ret` in the same register = one return through a
  selected pointer (`B* b; if (kind == 6) b = f78; else b = f74; return b->flag;`); two returns put arm 2 in edx (96%). `mov edx,[ecx]; cmp edx,6`
  with the value unused after (where cl would do `cmp dword [ecx],6`) = the field is `volatile` - its effect only shows once the bool form is right.
- `mov edi,edi` HOTPATCH LIBRARY CODE (00a1284f, 00a1288c strsafe StringCopyWorker A/W): cl 14 gives `cmp [ebp+0xc],eax` / `movzx ecx,word [esi]`
  where the original has `cmp dword [ebp+0xc],0` / `mov cx,word [esi]` = built by a cl 13.10 that honours /hotpatch. Literal strsafe.h source with
  `// COMPILER: 1310` and `/O1 /Oy- /Gy` reproduces the whole body; only the 2-byte `mov edi,edi` is missing (our 13.10.3077 ignores /hotpatch;
  the Rich header lists build-4035 objects). OUT OF REACH until a 13.10 build with /hotpatch is installed - helpers should not spend compiles
  on `mov edi,edi` partials in 0xa12xxx-0xa38xxx (00a1288c, 00a24687, 00a36189, 00a38e72). Quick test: COMPILER 1310 without /hotpatch and
  compare the body shifted by 2 bytes. Under 1310 use `unsigned short` for wchar_t.
- COPY LOOP refinements (Opus loopbase, 11 MATCH): always call the by-value template even without an offset register (00838d70: a hand loop
  gave the wrong cmp order); 12-byte float records with the 2nd float read as `[edx+eax-8]` = plain scalar members (00859dc0); copy a twin's
  source but check the element size (00700fa0: 12-byte Vec3 not Vec4). Unsigned trick, new use: ours folds two copy pointers into base+delta
  while the original keeps two pointers -> hold the DST pointer as `unsigned d; d -= 4` (00b0c260 66 -> 80%; src unsigned 76.9%, both 64.6%;
  not for a stack-array dst, 0042b570). Not this cause: 004d12f0 family resize-copy source address (14 spellings identical), 00584e10 naming.
- SHIFT/MASK NOT FOLDED = VALUE HAD A SECOND USE (008cf5c0 + twin 008cf580, 43.3% -> MATCH): `shr eax,13; and eax,3; cmp eax,1` kept on the full
  register (cl folds `((x>>13)&3)==1` into `and eax,0x6000; cmp eax,0x2000` when the value has ONE use) = the field went through an `int` local
  with TWO uses, the second redundant and removed after the fold decision: `bool IsState(int x) const { int s = State(); return s == x && s != 0; }`
  (also `s != 1 || s == 2`, bitfield + `int s = st;` + double test). The local must live in the inner block / inline predicate AFTER the earlier
  tests (at function top: 0%). One-use locals, accessors, bitfields without a local, __int64 compares all fold (41%). `unsigned char` temp gives
  `and al,3`; `short` local gives `cmp ax`. `sub eax,1; je` = a switch with one case. `jl; jle` = `s < 1 || s > 1`. General: an un-folded or
  un-narrowed sequence in a tiny function suggests a second use that died late.
- 00502230 srSector (31.6% -> 96.7%, 3.8 KB): see LESSONS HARVESTED above; also: SIB `[edi+edx+0x70]` vs ours `[edx+edi+0x70]` = `srSector& self
  = *this;` first and `self.boxes[i]` in the outer loop only; scratch registers of a load group follow the DECLARATION order of the locals
  (`Clip& clip = ...` before `box = &boxes[i]` fixed 6 rows); `xor reg,reg` for `int used = 0;` one instruction late = move that statement before
  the float expression. Remaining load order inside float products moved by nothing (operand order, params, knobs 270 singles, ltcg).
- LOAD HOISTED ABOVE THE PUSHES -> RUN knobs.py FIRST (0044fb80 81.7% -> MATCH): ours hoists a member load above the arg pushes, the original
  loads it late reusing eax = a J_ join (`x ? x : x`) on the argument of an EARLIER call in the function (`Check(J_(base.field_2c))`); knobs.py
  found it in one 2-second round after 63 hand variants (named locals, wrappers, volatile, struct by value, /Ox, RTM) all gave identical code.
  The named-local vcall rule (00409fb0) does NOT carry over when the args are addresses of locals or constants: cl still hoists vptr+slot (008fb780).
- 2*x REFINEMENT (Opus x87dbl, 45 candidates): only `fld st(0); fadd st,st(1)` with x still live afterwards means `2*x`; a single-load
  `fld [m]; fadd st(0),st` really is `x + x` (Havok add4(self), 00b44ad0, 00b3f500). Judge a `2*x` fix by `sink --rank insn`: it often lowers the
  byte score at first (00afdda0: byte 23% while insn 81 -> 96%, frame 0x64 -> 0x54). `-a*a` appears nowhere else. For small Havok quaternion/
  vector functions rewrite from ref/havok-5.1 first: 00b44ad0 (hkQuaternion::estimateAngleTo) 33.5% -> MATCH on the first compile.
- WWISE MONITOR FAMILY (Opus wwisemon, 6 MATCH + 5 raised to 93-98.7%): shared shape = `MsgReserve res(size); Msg* m = res.m_ptr; unsigned int
  sz = res.m_size; MonitorCtx* pMon = g_pMonitor;` + runs of `lea`+stores = one by-value Quad copied through `Quad* pq`. Reference locals: try
  EVERY subset with sink (16-64 variants) instead of guessing - 0098ed90 needed it on the FIRST param store, 0098ec10 on two fields. Ref locals
  also move lazy register saves (009a7430: ref on the last header store moved `push esi`; its loop needs `GetPoolStats(i, p->stats[i])` with an
  index, a walking dst pointer gives another loop). 009a77f0 94.4% -> MATCH: only `__declspec(dllimport)` on SetEvent was missing.
  OPEN (7 functions at 97.6-98.7%: 0098e990 0098e9f0 0098eb20 0098ed30 0098e790 0098ed90 0098e850, also 0098e7f0 0098edf0): the `mov [esi+0xc]`
  load after Advance gets eax in ours, edx in the original; ~400 variants failed (ref subsets, sz position, volatile, Advance return types,
  inline helpers, dtor tail, by-value reserve). `__declspec(noalias)`/`__restrict` do not compile under cl 13.10.
- TAIL PLACEMENT (00423760 41.2% -> MATCH): with `if (c) a(); else b(); x = 0;` (a statement after the if/else) cl merges the source tails EARLY
  into one block placed after the LAST predecessor; single tail, duplicated tail with return, goto tail: all byte-identical. For an original that
  puts the shared tail right after copy A (copy B jumps back into it, and B's small vcall block is duplicated per path) write the tail TEXTUALLY
  in each arm of the outer if/else AND split the trailing store into the inner arms (`if (c) {a(); x=0;} else {b(); x=0;}`) - both are required.
  "Duplicated vcall in the wrong copy" is a symptom of tail position (jump-to-jump removal), do not fight it directly. No effect: /GS-, /Ob2,
  /Oi /Ot, LTCG, swapping if/else (15%), goto.
- UNROTATED LOOPS AGAIN: `cmp eax,0x80; jae exit; body; jmp top` that every for/while rotates = the hkBool done-flag loop from "UNROTATED TOP-TEST
  LOOPS" (0067b740 15.7% and 00660bd0 21.4% -> MATCH first try; 00660bd0 also needed /O2 /Gy, `add r,1` not `inc` = /O2). Grep INSTRUCTIONS for
  "UNROTATED" whenever a loop test sits at the top.
- Inline variable-size memset `mov bl,al; mov bh,bl; shl eax,16; mov ax,bx; rep stosd; and ecx,3; rep stosb` = cl 13.10 (`// COMPILER: 1310`)
  with the memset intrinsic (/O2 /Oi); VS2005 never inlines a variable-size memset. `mov al,[arg]` without movzx = fill value is int (0098af20 MATCH).
- 00878e90 (9.6% -> 97.9%, 1.4 KB): also `mov reg,[s]; add reg,0x18` (slot address computed before a nested arg call) where the original keeps the
  vptr = the receiver is NOT a named local: `(new Sub(..))->Launch(t, a, b)` with a `__forceinline` member doing the steps. align(8) handle entry
  fixed slots here too.
- CSE DUP works outside serializers: element bound twice when one dup is read and the other's address is passed (00781d90 96.7 -> 97.9%); inline
  helper taking the element twice (00573820 91.2% -> MATCH).
- Havok: both scalar args loaded+stored before first use = by-value hkSimdReal STRUCT args of a forceinline helper (00c1ee80 -> 99.0%); hand-
  expanded applyPointImpulse -> real `m_linearVelocity.addMul4(getMassInv(), imp)` + one vector*vector addMul4 (00ab1e70 -> MATCH).
- Byte-op BOOL predicate with `mov eax,1`/`xor eax,eax` = int return of one expression copied from the matched twin (00453b60 -> MATCH); twin copies
  can be right except a field offset (00453a70/00453cd0: +0x8 not +0x128 -> MATCH). Second sign mask in byte regs needs its OWN 16-bit local for
  the masked value (00afe730 -> MATCH). Volatile log cache also fixed 007c95c0 (-> MATCH), 00695a60 (frame), but overshoots when only some
  expansions are unmerged (008d1820).
- Havok knobsib refinements: permuting params changes mem*mem fmul order ONLY for an outlined (static/noinline) function - never for a
  forceinline helper (144 orders identical, 00c1ee80) or stack-local operands (00b0c840). A clean real-source rewrite that starts >10 points
  LOWER than the hand-tuned file is the wrong source, not a knob problem (00b0c840 needs the if/else `inv = 0.0f` zero branch, not Havok's
  ternary). Angular update with no temp vector = vector*vector `addMul4(m_inertiaAndMassInv, crossWs)` (setMul4+add4 is 32 bytes longer,
  00ab1e70). Knob kinds pad and vol gave 0 gains on 4 Havok functions; join/pin only partial.
- TAIL PLACEMENT refinements (00423760): only the LAST copy's spelling matters (A normal + B split = MATCH; A split + B normal = 41.2%). The rule
  works only when the duplicated tails get IDENTICAL registers (the late cross-jump runs after register allocation): on 004b17a0 writing the tail
  2-3 times gave each copy different registers and nothing merged (9.1%, +26..43 bytes). Block order cannot be forced with goto labels (cl re-lays
  them out). One tail spelled inverted (`if (!c) b(); else a();`) makes each copy keep one arm (77.8%) - a tool for "each copy keeps one arm" layouts.
- 00878e90 FINAL (9.6% -> 99.3%, 1.4 KB; the old file was structurally wrong - real shape `void Sys::f(Vec3 a, Vec3 b)`, normalise-or-negate,
  `Mat43 m(identity, a); m.BuildFrame(...)`, two `(new Effect(...))->Launch(...)` blocks):
  * BIGGEST JUMP (72.2 -> 97.9%): null-checked new result left in eax on both arms, stored to a stack slot, vptr spilled too, reloaded into ebx
    only after the inner call = a NAMED COPY of one param inside the inline helper (`void Sub::Launch(Ent* t, Ent* a, Ent* b){ Ent* aa = a;
    v6(t->v38(), aa, b, 0,...); ... }`). That one spill also fixed every other "off by 4" slot: those were symptoms.
  * Mixed `mulsd` destination per component in a Vec3 scale follows how the vector was COMPUTED earlier: `Vec3 d(b); d -= a;` not `b - a` (+0.3%).
  * `cvtss2sd t,x; movapd acc,t; mulsd acc,t` per component, sum rounded to float after = `static double Sqr(double v){return v*v;}` and
    `(float)(Sqr(y) + Sqr(x) + Sqr(z))` (source y,x,z emits x,y,z) (98.2 -> 99.3%).
  * Open: one load pair in the negate branch (-0.0 constant before ent->dir.x); ~60 shapes + 278 knobs + RTM//MD//Ox//GF did not move it;
    `-0.0f - x` goes through double.
  Siblings: 00878010 (23.1%, same class, frame off by 0x10), partials calling 007f9f50 / 0071e280 then `call [vt+0x98]`/`[vt+0x18]`.
- OPUSSMALL (Dec 22, 7 MATCH):
  * A loop after the last call that leaves eax alone and no `mov eax` before ret = the function RETURNS that call's result
    (`long r = InterlockedIncrement(..); ...spin...; return r;`) (00bbb6e0, 00bbb660 92.2% -> MATCH). Check whenever eax is avoided after a call.
  * cl 13.10 x87: `fst [esp+4]` of the start value, loop in registers, `fstp [esp+4]; fstp st0; fld [esp+4]` at the exit = accumulator read once
    through a volatile at the end (`double r = *(volatile double*)&z; return r;`); cl 13.10 never inlines std `_Pow_int`, write the loop out (009c1550 -> MATCH).
  * cl 13.10 SSE: `lea eax,[esp+N]; fstp [esp+N]; movss xmm,[eax]; shufps xmm,xmm,0` = ONE float local reused: `float t=a+a; m0=_mm_load_ps1(&t);
    t=b+b; m1=_mm_load_ps1(&t);` (not _mm_set1_ps). `dec esi` counter + `test eax,eax; jbe` guard = plain /O2 /Gy (/G7 gives `sub esi,1`):
    earlier /G7 tags on 0x9cxxxx Wwise SIMD are suspect (009cf780 60.5% -> MATCH).
  * Refcounted-string dtor loading `data` before `g_heap` = name the pointer first (`long* p = (long*)data - 1; Mem_FreeOrRelease(p, g_heap);`),
    needed in BOTH String and WString dtors (00744440 73.7 -> 98.0%).
  * NEGATIVE: 0048ae10 (`p-5`/`hdr-4` CSE'd into one temp, 70 knobs), 008d7080 (whole-function ebx/ebp swap, ~130 variants).
- KEPT DEAD STORES / CONSTANT IN A REGISTER (Opus natural): a dead store that survives (`mov [eax+0x54],0x80000000` then overwritten) or a constant
  held in a register (`mov ecx,4` / `xor ecx,ecx`) feeding one store = that constant was first stored by a member sub-object's or base class's
  inline ctor and then overwritten: base `Data(4, 4)` + `m4 = 0x10` in the derived body (0073c8d0, 0073c850 30 -> 91.8%); Key sub-object with
  inline ctor `lo(0), hi(0x80000000)` then `key = b.key` (0077d5d0 33 -> 58%). Key-pair stores out of order = assign the whole sub-object through
  an inline `operator=` (`p = g_defaultKey;`, 0050c720 94.7% -> MATCH). `out->hi` stored before `out->lo` with a hidden first pointer arg = the
  struct is RETURNED BY VALUE (`Key f(Holder*, int, int)`, 00744d20 68.8% -> MATCH). Candidates: 61 unfinished functions reading g_defaultKey
  (0x1277b08/0c), e.g. 006f88f0, 0060b960, 00831570, 007a1040, 00489fb0, 007dfa10.
- CSE DUP refinements (Opus csedup, 3 MATCH + 4 raised): HOW to duplicate depends on use - single fields used (serializers, handles): two ref
  bindings (inline twice was worse, 00781d90); WHOLE element used (copied then a method called): write `arr[k]` inline twice (`old = m_transforms[k];
  m_transforms[k].setMul(xf, old);`, 00a402a0 39.6 -> 93.5%; two refs 52%); original reads one field directly THEN builds the pointer: drop the named
  element pointer and index the member at every use, statement order matters (00a5b220 90.5% -> MATCH only in reverse order; 007073a0 46 -> 94.8%).
  Also: call result stored back into an element field with the address kept in a callee-saved reg across the call (`Entry& e1 = m_data[i];
  Entry& e2 = m_data[i]; e1.m_res = e2.m_shape->vf5(0x100);`, 00a62bc0 34.5% -> MATCH). The SIB-order rule is not universal (0055f3c0 [off+base]
  with a direct member base). Fixing one loop can change alignment and undo an old workaround in another (0055f3c0: revert `while (--c >= 0)`).
- ESCAPED LOCAL -> PUT THE CALLEE'S BODY IN THE .cpp (Wwise monitor family, 10 functions 93-98.7% -> MATCH: 0098e990 0098e9f0 0098ed30 0098eb20
  0098e790 0098ed90 0098e7f0 0098e850 0098edf0 0098ee70): a load from a LOCAL whose address went to a callee (here `res`, the MsgReserve local,
  passed as `this` to its ctor 0098c110) cannot move above stores through other pointers - cl assumes the address escaped and might alias.
  Symptom: you can get the right register OR the right position for that load, never both (~400 variants failed). The original's build could
  see the callee body (same TU) and knew `this` does not escape. FIX: define the callee's real body in the same .cpp (before or after, no
  noinline needed - cl does not inline it; snippet matched/scratch/fable3_wwiseedx/ctor.inc). Proof: reading the value from a by-value param
  hoists it exactly. GENERAL RULE: a load from an address-taken local that will not move above a pointer store (or is reloaded after one) ->
  put the body of the function that received the address into the file. /Oa removes the barrier but reorders everything (44-52%).
  NOTE for linking: these files also emit `MsgReserve::MsgReserve(unsigned)`, a duplicate of 0098c110 under another name - refcheck/relink must
  ignore functions without a `// FUNCTION:` line.
- BIG FUNCTION 00969950 (sr::Biped::vf37, 4.4 KB, 27.0 -> 62.3%):
  * Folded 64-bit handle compare (one cmp/jne where the original has `xor edx,edx; xor edi,edi; cmp; jne; cmp; jne`) = a leftover `J_()` on
    e.tag in the Resolve template - check old handle-resolve templates for stray joins/volatile hacks that only made the LENGTH match by accident.
  * `if (A || B) {T} else {E}` with float compares: original `jae T; ...; jb E; T; E`, ours `jae T; jae T; E; T` = condition goes through a
    bool (`bool steep = p >= K || p <= -K; if (steep)`, or a forceinline predicate). Inverting, break, De Morgan, `|` do not change it. (26 -> 52%)
  * Receiver fetched before the arg pushes = named local receiver (`Ovr* ov = arr[i].Get(); ov->SetState(0x18, 1);`); chained form pushes args first.
  * METHOD for a callee-saved register swap in a big function: stub one case/block at a time and print the swapped value's register
    (matched/scratch/fable3_big2/reg.sh) - localised the cause to 16 compares in 8 compiles. Declaration order/scope, const, getters, forceinline
    member, RTM, 3x400 knobs did NOT flip edi/ebp between two long-lived values ("registers follow declaration order" is for short-lived scratch).
  * Rank knobs/sink results by INSN ratio on big functions: a 10% byte gain can be pure re-alignment.
- TAIL MERGE refinements (Opus tails, 3 MATCH):
  * SWITCH: with identical tails in two cases the late merge keeps the copy of the case written FIRST in source; the later case jumps back.
    Reorder the cases (`case 0x10:` before `case 8:` before `case 0:`, 007a0950 65.3% -> MATCH) - and make the tails register-identical first
    (`int id = t->shapeId; GetShape(id)` in both cases), else they never merge.
  * One shared not-found call + epilogue across cases = ONE result variable: `int r = id; ... if (!p) Warn(..); else r = X; break; ... return r;`
    (`return` inside the case keeps a separate epilogue per path; `unsigned r` reorders the shift/or) (0050d340 80% -> MATCH).
  * Bool returns, "success/failure epilogues reversed": the last copy's spelling decides - `if (fail) return false; return true;` puts the shared
    `mov al,1` right after the first copy (`if (ok) return true;` / goto / `bool r` put it last) (00632520 88.3% -> MATCH).
  * OPEN: the original keeps two byte-identical tails APART where cl always merges (008efe30, 004cfd20, 008dc3e0) - nothing tried stopped it
    (split, inverted, result var, goto, case order, flags, RTM/1310).
- HAVOK CLASS SHAPES (Opus havokimp, 24 MATCH incl. motion classes 00ab1c10-00ab1e20 / 00abf990-00abffc0 and hkVector4Util 00a53710 00ab4ac0
  00afc610 00c1ba80 00be1e80 00a7a100 00a82800 00af2690): hkVector4 = x,y,z,w with a `__forceinline` memberwise operator= and NO user copy
  ctor (implicit copy = integer moves); hkMatrix3 HAS a user copy ctor (fld/fstp copies); hkTransform copy ctor = Havok's
  `const hkVector4 r0..r3 = getColumn(i); assign`; loops in the stock form `unaliased = t; do{...}while(--i>=0)`. Several "source-form invariant"
  STATUS notes were really wrong class shapes. Headers: matched/scratch/sib_havokimp/vu_hdr2..4.txt. FPU helpers (_setMul3,
  _setRotatedInverseDir) must be __forceinline (plain inline gets outlined, 9%). Read w inside `set(..., m(3))`, not via a local. Hoisted
  const refs can swap mem*mem fmul order either way (00a405e0, 00a48e90). Does NOT fit functions with hkMonitorStream timer blocks (+300 bytes).
- HAVOK near-misses (Opus near1): hand-tuned partial -> the stock Havok 5.1 form in your own code, `max2` on the raw product in ONE statement
  (`t = max2((time - c0(3)) * c1(3), eps)`), then knobs `J_(eps)` (00b40240 80% -> MATCH; sister 00b40600). x87 cross block in the wrong
  order next to perfect Havok code = swapped setCross args (`axis.setCross(from, rotated)`, 00b3daf0 -> MATCH). Remove forcing hacks BEFORE knobs
  (00afdda0 77.7 -> 99.7). Zero stores z,y,x = Havok `x = y = z = w = 0` chain.
- BIG FUNCTION 00732e60 (4.5 KB, 28.3 -> 99.0%, Fable big4):
  * Frame too big + callee-saved roles rotated = ONE variable lives too long (a named `Target& tile` used in set-up AND the loop stole ebx; ending
    its range: frame 0x98 -> 0x88, 9.5 -> 46.2% in one edit).
  * 16-byte temp shared with other temps' slots = a BLOCK-scoped temp per use (`{ Color c(argb); ...; dst.background = c; }`); a function-scope
    aggregate never shares a slot.
  * Inlined String/refcount dtor loading the pointer base before g_heap although g_heap is pushed first = one-arg wrapper
    `__forceinline void Heap_Free(void* p){ Mem_FreeOrRelease(p, g_heap); }` (removed a 1-byte drift that shifted 600 insns).
  * Signed pow2 %// on a loop counter paired into one `div` = the counter is UNSIGNED, cast at use: `for (unsigned i=1; int(i)<8; ++i) (int(i)%8)...`
    (65 -> 91%). `lea ebx,[4*eax]` vs `add ebx,ebx` twice = the local holds the UNSCALED value, each use writes `size * 4`.
  * Pointer stored right before a loop and reloaded inside = two variables (a reused cursor + a copy taken before the loop).
  * If knobs pins the same member at 2 sites, pin it at EVERY site (5 `{ Color& q = dst.background; q = c; }`, 91 -> 96.1%). Re-test every knob after
    each structural fix (a stale J_ cost 3%). Tool: matched/scratch/fable3_big4/delta.py lists where the byte drift changes; fix the first one.
- BIG FUNCTION 0086c630 (sr::Strangle::vf2F, 5.3 KB, 14 -> 24% bytes, aligned insns 0.64 -> 0.90; Fable big1):
  * At 5 KB the byte score is useless (went 14 -> 9.6 -> 14 -> 10.9 -> 21 -> 24 while the aligned ratio rose steadily): rank by matched instructions
    in an address range (matched/scratch/fable3_big1/ms.py --range; fm.py = frame offset map).
  * FRAME LAYOUT FOLLOWS REFERENCE DENSITY, not declaration order: address-taken locals sorted by reference count (refs/size), most-referenced
    lowest, ties to the earlier first use; char arrays on top. "Slot order differs" = a reference-count difference (extra reloads / a packed temp).
    `sub esp` too small by one object = a block-scope declaration the original has at function scope.
  * Sub-expression computed twice where ours CSEs = the source reads the operand back from a just-written array element
    (`ends[2] = Vec3(ends[1].x, ends[1].y - r, ...)`).
  * Three zero registers after a handle resolve, index spilled at each break = the loop variable IS the result variable (`for (slotIndex = 0; ...)`).
  * Receiver global loaded into a callee-saved reg before a nested arg call = a named local right before the call (`Game* game = g_game;
    game->SendMagic(owner, GetMagic(), ...)`) - flipped the register allocation of the whole function (10.9 -> 21.2%).
  * Each transform component converted and stored right after it is computed = an OUT-PARAMETER transform (`world.Transform(in, out)`), not return-by-value.
  * One xmm load stored twice = chained assignment `world.m[3][0] = origin.x = position.x;`. Only z stored from a static zero = `v.z = Vec3::Zero().z;`.
    A ctor temp `Vec3(a, b, c)` evaluates right-to-left (loads z first); memberwise statements load x, y, z.
- BIG FUNCTION 006d1920 (TriTubeRenderer::vf14, 4.2 KB, 17.6 -> 67.2%, aligned 0.56 -> 0.88; Fable big3; restart from fable3_big3/v13.cpp):
  * SHORTER than the original with the same maths in both if/else arms = HEAD-MERGING (cl hoists identical leading code above the branch). Keep
    the arms different the way the original did: one function-scope `Vec4 h`, if-arm `h = t.Mul(c); pos = h.Project();` (returns
    Vec3(inv*x,..)), else-arm `h = t.Mul(c); h.Homogenize(); pos = h;` (in-place `x *= inv`). A single helper in both arms is hoisted whole.
  * Translation converted ONCE to a double stack temp (`cvtss2sd; movsd [esp+N]` then `addsd xmm,[esp+N]` per point) = the point is a Vec4 whose
    w is the literal 1.0f (`Vec4(const Vec3& v) : Vec3(v), w(1.0f)`) and the row is plain `... + m[3][j]*p.w`. Replaces the `template<bool first>`
    / `double& tx` hack in the sisters 006cfed0 006cdf00 006cb9b0 006d2cc0 (80-88%).
  * SSE2 operand order inside products is canonicalised (only association is visible). The mulsd DESTINATION flips per matrix element when that
    element's store in the inline builder goes through a reference (`float& at(i,j)` on rows 1,2) - that is what knobs "pins" on Build stores were doing.
  * Method: a symbolic SSE trace (fable3_big3/sym.py) showed the maths was already identical at 17.6% - the whole gap was hoisting, the temp and roles.

## LESSONS: SHARED INLINE CODE, SUB-OBJECT REFERENCES (Dec 21, Opus 5.6; 00732e60 MATCH, 006cfed0 87.7 -> 95.4%)
- STUCK ON A BIG FUNCTION? FIND A SMALLER ONE THAT INLINES THE SAME HELPERS, BEFORE RUNNING MORE VARIANTS. The original used shared headers, so the
  source form that matches in a small function carries over to the big one. How: take a constant or global address from the stuck code (here 1.0f at
  00f1b190), list every function that references it, and read the MATCH / 98%+ ones, same class family first (`similar.py` finds whole-function
  sisters, not shared fragments). Also look for an OUT-OF-LINE copy of the helper near the function: it shows the helper's real signature.
  Example: about 2,000 variants of 006cfed0 never fixed the last matrix row; the header of 006d4940 (98.7%) fixed that spot on the first try.
- SHARED MATRIX CODE of the PixelStorm renderers (vf14: 006d4940 006cfed0 006cdf00 006cb9b0 006d2cc0 006d1920). Best known form is in 006d4940:
  `Row& operator[](int)` on the Mat44, elements read through by-value getters (`r(3, 2)`, `p.X()`), products written `zero * r(i, j)`, and
  `Vec3 To3() const { return *this * (g_one / w); }`. 006cb030 is the out-of-line homogenize: `V4& V4::SetHomogenized(const V4* in)`, returns *this.
  * `mulsd` operands swapped or 1.0f loaded after the matrix element = by-value getters instead of direct `r.m[i][j]` (fixes row [3][2] of 006cfed0).
  * A transform that writes an out-param (`Project(Vec4& q, const Vec3& p, ...)`) into one named Vec4, then a separate divide, gives the
    `inv*x, y*inv, z*inv` operand roles; a function-local result vector gives `inv*` for all three (006cfed0).
  * Size +66 bytes with that form = the Vec4 is at function scope and the two if/else arms no longer hoist: declare it once per arm (006cfed0).
  * Storing matrix rows 0-2 and the w column through references flips the product operands to matrix-element-first (006cfed0, 80 -> 95.4%).
- `xorps`, `add esp,N` or `push` a few slots off around a run of float member stores, everything else equal = the inline helper writes a sub-object
  through ONE named reference (`Color& bg = background; bg.r = v.x; bg.g = v.y; ...`). Fixed three separate blocks of 00732e60 (99.0% -> MATCH).
  If knobs.py pins only the LAST component (`.a`), suspect a missing reference to the whole sub-object; try it before pinning single members.
- insndiff.py masks stack offsets: "2 rows differ" with a low byte score = swapped stack slots; run it with `-s` (00732e60).
- Several independent blocks left: score each block by its own instruction range, not by the total. A variant that fixes one block often lowers
  the total because it disturbs another (00732e60, 006cfed0).
- Never run two knobs.py on the SAME address at once: they share one work folder and corrupt each other's results.

### More lessons from the same day (007952a0 and 004c0b20, both now MATCH)

- **Search the exe for the raw bytes of the stuck block first.** Map each hit to its function and open the ones that already match: they show the source form of the shared inline helper. This solved both blocks of 007952a0 on the first try (sisters 0078c810, 007a3cc0, 0050a1d0, 006fdde0, 007f01c0).
- `prefetcht0/nta [reg+reg]` sits among the pointer loads, above stores that come earlier in the source -> declare the prefetched pointers `T* __restrict p` (004c0b20 needed it on both pointers; one alone was not enough). VS2005 does not move a prefetch above a store that might alias it. It is not universal: the sister 004c1a00 got much worse with it.
- `_ReadWriteBarrier()` fixes one spot but leaves a `cmp` or a spill a few instructions off -> remove it and look for the natural form (`__restrict`, earlier declaration). (004c0b20)
- `mov [p],0; mov [p+4],0; mov r,[p]; mov [p+8],r; mov r,[p+4]; mov [p+0xc],r ...` (each element copied from the one before) -> `new T[constant]` where T holds an `__int64` (`union { __int64 key; struct { int x, y; }; }`) with a constructor `key(0)`. No hand-written fill. (007952a0, 007f01c0)
- Frame size right, but address-taken locals are 4 bytes off -> a local has the wrong alignment; a two-int id may really be an `__int64` union (8-aligned). (007952a0)
- All instructions equal, only `[esp+N]` slots swapped -> change the SCOPE of locals: one shared loop counter or temporary per function or block instead of a new one per loop. Score by the number of wrong slots (`insndiff.py -s`), not by percent. (007952a0)
- `movss`/`cvtss2sd` of a position vs a matrix or plane element swapped in float products, and reordering the source has no effect -> pass the `Vec3` BY VALUE to the inline helper (00502230 MATCH, `Contains(Vec3 p)`). If only one of two identical inlined calls is swapped, that call goes through an extra by-value wrapper on the owning object (`float Box::Distance(Vec3 p) const { return plane.Distance(p); }`). Not universal: in the sister 00503620 it makes an extra copy of the position and scores lower.
- `[a+b+N]` vs `[b+a+N]` on a member array -> mix `self.arr[i]` and `arr[i]` per access (00502230).
- Late, grouped stores: `cvtsd2ss/cvtpd2ps` x4 with no store between them, then `movss` x4 to a local and x4 to `[eax]`, while ours interleaves convert and store -> block-local `T* __restrict d = &arr[idx]; local = tmp; *d = tmp;`. The restrict goes on the per-element pointer, not on the array base (004c5c20 MATCH, 90.5 -> 99.5% from this alone).
- Same instructions, but a loop pointer's constant offset is one element off and two pointer `add`s are swapped -> shift the inner counter's start value (-1, 0, 1, 2, 3, or counting down) and keep the accesses the same: `for (int j=-1; j<15; j+=4)` with `[j+1]..[j+4]` (004c5c20).

## LESSONS FROM CONTRIBUTOR PRs #2337-#2340 (Dec 21, 2026)

**Flags and frames**
- `movss`/`cvttss2si` in the asm but a low score -> try `/arch:SSE2` before anything else (0079b530 37 -> 69%).
- `and esp,-0x40` while ebp is still a general register -> that code has NO explicit alignment. Any `__declspec(align(N))`, even on a union member, keeps ebp reserved: remove every align first (0066df20 18 -> 30%; 0063ba60 and 0064b600 show the same symptom).
- Thiscall + EH: check the original's `ret N` and EH state count first, then lay out the locals that have destructors in that state order (00626b60).
- Local declaration order alone did not change the VC8 frame in 720 permutations of 0066df20 (SCOPE can, see 007952a0). Watch for locals crossing esp+0x7f: disp8 -> disp32 shifts every later byte.
- When byte and insn scores disagree, steer by the insn score, keep files by the byte score.

**Big switch / VM functions (Havok MOPP: 00aeb6e0 5.2 -> 99.8%)**
- Start from the matched twin (00aea4c0; 00b368b0 gives case shapes too). Take the source case order from the decoded jump table: block order = source order.
- The byte score stays collapsed until every case block has its exact length; work block by block. Here: a `hi = code[2]` local after the box copy (16.9 -> 84.4%) and a store per case instead of a shared goto tail (84.6 -> 94.0%).
- Knobs copied from a twin do not always carry over; an extra `J_` gave the wrong frame size. If only one of several inlined copies needs a knob, give that call site its own forceinline copy.
- Reordering commutative OR/add terms is canonicalised and changes nothing.

**Source forms**
- Out-param instead of return-by-value for vector helpers (`RotateTo(Vec3& out, ...)`) fixed slots and frame length (008e00d0 12 -> 77%, shape copied from sister 00969100).
- `prefetcht0 [base+off]` before the add: a `_ReadWriteBarrier()` right before the LAST pointer computation helped 004c1a00 (97.5 -> 97.6%); compare `__restrict` (004c0b20) first.
- `fild; jge; fadd [2^32]` before a double divide = `(float)u / 1000.0` with unsigned u.
- `sub [esp+N],1; jns` (counter in memory) = `for (int i = n; --i >= 0; )`; `i = n-1; i >= 0` gives a register counter.
- A volatile field read blocks CSE of nearby plain loads: move the volatile into temp-only types.
- Array<T>::Resize copy loop `sub ecx,1; lea edx,[4*ecx]; add eax,edx` needs a user `T& operator=` on the element; read the element as `const int& k = ...` to undo the ebx/edi swap this causes (009719f0). The knobs.py `vol` knob does not compile on structs with a user `operator=`.
- Havok x87 timers: `_ReadWriteBarrier()` before the volatile rdtsc read keeps rdtsc after the name stores. In x87 min/max ternaries the operand written first is loaded first.
- Tail call through a function pointer with one stack argument loads it through edx (00555610).

**cl 13.10 (Wwise)**
- Epilogues duplicated with `mov eax,<reg>` on every path = one `return r;` with per-branch stores in if/else; early returns give constants.
- The original reloads a param from the stack on every path, ours keeps it in a register -> `*(*(T** volatile*)&out) = x` (009da6b0).
- AkArray::Erase in a loop: compute `last = m_end - 1` BEFORE `p = m_begin + i`, then `while (p < last) { *p = p[1]; ++p; } --m_end;`, and index `m_begin[i].field` directly (009dc240 57.5 -> 100%).
- `if (f < K)` = `fcomp; fnstsw; test ah,5; jnp`; signed-char range checks = `test al,al; jl` / `cmp al,0x64; jg`.

**Skip these (compiler-made or need asm):** MI adjustor thunks (`sub ecx,N; jmp`), a bare `int3`, `fldcw [global]; ret`. `// COMPILER: RTM` does not change the x87 `fld st0; fmul [m]` operand form.

## LESSONS: POSE BLEND FAMILY (Dec 21; 004c4340 23.6 -> 99.3%, 004c7090 94.7 -> 98.0%, 0056ba30 96.5%)
- A low score with the right total length is often a wrong skeleton: rebuilding the body from matched neighbours took 004c4340 from 23.6 to 90.7% at once.
- Four products, then four normalizes, sources reloaded and destinations in registers -> one inline 4-way helper, `const Quat&` inputs copied inside, `Quat& out` results (004c4340).
- `mulsd in,old; cvtpd2ps; movss` with stores interleaved for the first elements and grouped for the last -> copy both operands, `in op= old`, assign through `*this` (004c4340).
- Swapped `cvtps2pd` operands in `x*x + y*y` of an inlined Normalize -> `{ Quat r(d); r.Normalize(); o = r; }` (004c4340).
- Induction variables stepped in the wrong order (`add esi; add edi,8; add ebx`) -> `for (j=0;..;j+=4) { int k0=i+j, k1=i+j+1, k2=i+j+2, k3=i+j+3; ...}`; one `k` with `k-3..k` never gave it (004c7090).
- `add eax,-1` instead of `sub eax,1` -> write `count-1` out at each use, no local for it (004c7090).
- Only operand roles left, in distant blocks: switch shared helpers between a 4-step loop and written-out components, score per block (004c7090). Fix the structure first.
- `mulsd` roles that flip at scattered sites with exact size can depend on the NUMBER of named locals in the function and its inlined helpers (0056ba30, repeats every 8). Use this to look for a natural helper with another local count; do not add dummy locals.

## OPEN LEADS: BIG FUNCTIONS BACK IN THE QUEUE (Dec 21) - read before taking one of these
- 004c4340 (99.5%): only the first group of four quaternions differs (mulsd operands, xmm roles, two `[edi+eax]` SIBs). Term order, `J_` on single terms, index/pointer forms and `__restrict` on the quaternion pointers are ruled out.
- 004c1a00 (97.6%): same quaternion problem; untested: the inline `MultiplyFour` helper and copy-then-Normalize form from 004c4340.
- 004c7090 (98.0%): V loop `factor*x` role in 3 of 4 elements, `interval*f` load order, one SIB. About 1,700 variants (per-element helper copies, multiply and blend forms, factor forms, knobs) gave nothing; needs a matched function with the same lerp-then-scale block.
- 0056ba30: solved (100%), see "LESSONS: ONE SYMBOL FEWER".
- 00503620: SOLVED (100%), see "LESSONS: OLD HACKS AND LOCAL ARRAYS".
- 006d4940 (98.7%): in Build row 3 the original loads 1.0f before r(3,0); plus one operand role in row [3][2]. The same spot blocks 006cfed0 (95.4%), 006d2cc0 and 006cdf00; no matched function contains this pattern, so solving it here helps all of them.

## LESSONS FROM PRs #2341-#2348 (Dec 21, Bryman360) - details in each PR and batch log
Operand roles and load order (SSE2):
- Load order in one inlined call site: give that site its own copy of the helper, or add the missing helper boundary (`static __forceinline float DotTo(...)`, PR #2342; 00969100, 008cfe30).
- An address-taken float leaf that loads second but should load first: make it a one-float local struct, `struct { float v; } d;`, pass `&d.v` (009608a0). Only for stack locals whose address is taken.
- An odd term order that scores higher can block the match: go back to the natural order, then change one leaf (00515b20). Run knobs.py on the natural source too, and retest old volatiles (00b65da0).
- Roles that flip with the COUNT of unused references (repeats every 8; 00bc5900, 006e26f0): one run of 40-100 variants shows whether a function reacts. No effect on integer code or most inline matrix products; on Havok x87 code it DOES work (corrected in #2351).
Havok x87 commutative order:
- It depends on each leaf's base pointer, not on source order: pointer joins `J_(this)->m_x`, `J_(&input)->m_up` flip it (00b65da0); never on hkVector4 locals held in registers.
- Go back to the stock Havok form first, then try no-code component self-assigns such as `v.w = v.w;` (00a53d60, 00be3b60).
Stack slots:
- One volatile access anywhere turns off slot packing for the whole frame (0069cab0).
- Packed slots go by use weight after optimization: more uses = lower address. Declaration order and dead uses do nothing. Moving a statement inside the loop can swap two slots (00a6c610).
- A temp in the wrong dead slot: build it in place with placement new into the dead struct member (006b7dc0, 00941ed0); two big return temps sharing a slot: a union (006b2ba0).
Structure:
- `add esi,K` instead of `lea esi,[ecx+K]`: `this` and the member pointer are one variable changed in place (00867850).
- Cold blocks after the epilogue in the wrong order: a `bool success` flag tested after the if/else; inverting the test cannot do it (00691940).
- Check the je/jne polarity of every inline helper first (009837b0), and struct offsets and pushed constants before registers (0083ae30, 0071fa10).
- Loads that must stay above stores: `__restrict` on the pointer LOCALS, with the stores in their natural place (007cc240).
- Constant member store scheduled too late in a ctor: make that int a one-field struct with its own ctor (00647900).
- `6*n` in 16-bit math: keep it unnamed; a named int makes cl use the 32-bit copy (007048e0).
Searching:
- Some fixes only work together: rank by instructions, not bytes (a 2-byte shift hides a win), and sink PAIRS of single changes that each score 90%+ (009837b0, 00867850).

## LESSONS: VISIBLE CALLEE BODIES (Dec 21; 0086c630 24.0 -> 100%, 00969950 62.3 -> 68.8%)
Check this first on any big function whose instructions align but whose loads, spills or slots differ:
- The original often reloads less, or keeps values across a call, because the callee's BODY was visible in a header (called, not inlined). Sign: `cvtss2sd xmm,[esp+N]` where ours has `movss; cvtps2pd`, on a local that was passed to a helper earlier. Quick test: `__declspec(noalias)` on the callee's declaration; if the score moves, put the callee's real body in the file as `inline` (0086c630: three helpers, 24 -> 44%). Copy bodies from MATCH files.
- A 12-byte local shares a slot in ours but has its own in the original -> index it with `v[i]` (`(&x)[i]`), which keeps it address-taken.
- Unused spill dwords low in the frame -> three separate floats, not a Vec3 (62 -> 99%).
- `movaps` copies of a computed float before its first store -> the source repeats the expression instead of reading the array element back.
- Swapped products in an inlined 3x4 transform, term order does nothing -> vary the accessor per helper (`m[i][j]`, by-value `Get(i,j)`, const-ref `At(i,j)`, row operator) and search all helpers together.
- An identical `push K; call` tail kept at the FIRST copy -> put the if/else chain in a `__forceinline` helper with early returns; goto, break and else-if do not do it (00969950).
- `subss; subss; movss; movss` on two members -> a member helper on the sub-object (`m_v.Flip()`), not two statements (00969950).
- x and y in swapped xmm registers in an inlined normalize -> take the Vec3 by value, also in the inner `Length(Vec3 v)` (00969950).
- Same inline helper called twice, second site exact, first not -> own copy for the first site, then vary one element at a time (004c4340).
- Before tuning a repeated block, compare the copies in the ORIGINAL with each other; they may differ (004c7090: element 0 vs 1-3).
More from 009656a0 (24.8 -> 100%, same method):
- A visible callee body can LOWER the byte score (24.8 -> 10.7%) and still be right: judge it by the slot map (locals passed to it now share slots like the original), not by the score.
- Frame 0x10 too small, two Vec3 locals sharing a slot -> out-param `d.SetCross(a, b)` instead of `d = Cross(a, b)`.
- Member loads of `a - b` hoisted and interleaved, a neighbouring component stored to memory where ours keeps a register -> `operator-(Vec3 a, Vec3 b)`, both by value (36.6 -> 97.4%).
- The same inlined length at several sites with different xmm roles -> score each site alone; the form can differ per site: by-ref member, by-value inner helper, or copy then `-=`.
- Scalar loaded before the vector element only in the `.x` product of `p + v*s` -> `r = p; r.AddScaled(v, s);`; if that does nothing, look for a redundant Vec3 copy elsewhere.
- Every slot off by 4 with the right frame size -> change the nesting of an inlined helper (a member that calls a by-value static).
More from 006e9f10 (59.3 -> 95.8%):
- `mulsd` operands swapped in `local * member`, term order does nothing -> bind the member to a `const float&` declared right AFTER the local.
- Roles swapped in `origin + dir * length` -> a member of the owning struct that nests `Add(origin, Mul(dir, length))`, scalar as `const float&`.
- `g_one` loaded again at a later matrix identity -> the Matrix constructor reads g_one and g_zero into locals first.
- `fstp tmp; movss; comisd; jbe`, then ONE shared store -> `x = Min(x, limit)`, not `if (x > limit) x = limit`.
- Frame 0x10 too small with a lone spilled float -> three loose floats were one Vec3 (the reverse of the 0086c630 case: compare the slot map).
- A Vec3 loaded and stored at the same slot -> update in place, `v.AddMul(d, s)`.
- Right instructions, slots in another order -> try by-value Vec3 copies and in-place normalize; names and most declaration orders do nothing. OPEN for 006e9f10: `diff` and `dir` must stay separate with `dir` in the first slot, and `g_one + bounce` loads bounce first.

More from 008e8bd0 (68.3 -> 100%):
- Visible bodies must be complete: everything the callee passes the pointer on to must be visible too (here the struct assignment inside `Transform::Merge`, 006ac4f0), or the local still escapes and the score does not move.
- `mov eax,[edx+slot]` BEFORE a member `and`/store -> a real virtual call, not `obj->vt->Fn(obj)`. If every member then shifts by 0x10 in an align(16) class, put the vptr and early members in a non-aligned base class.
- Inlined quaternion product loads `w` and `x` in the wrong order -> copy one operand inside the multiply helper (`Vector4 q; q = a;`), not at the call site.
- A copy loop with `mov; add; add` instead of `lea; add`, loop forms do nothing -> the cause can be far away: open-coded math elsewhere belongs in an inline member helper.

More from 007f76b0 (19.0 -> 100%) - the PixelStorm event family (007d2750 and others build the same event):
- Nested bodies count: BuildOrthonormalFrame alone changed nothing, because RandomInCone (007d1b70) also takes a local's address; with both visible the frame was right. Test `noalias` on every callee that receives a local's address.
- Event vtable spilled before a nested vcall, then `push eax; mov eax,[esp+N]; mov eax,[eax+0x18]`, where ours has `add ebx,0x18; call` -> pass one pointer argument through a named `void*` local (`void* sourceSocket = a;`). It fixed the registers of the whole function (14 -> 95%).
- vtable +0x98 called with no pushes in one place and after 8 pushes in another -> `event->Set(obj->Context(), 8 more args)`, not `SetTarget(obj->Make(8 args))`.
- `lea eax,[ecx+4*edx]` before the vtable load -> bind the array element to a `const T&` first.
- All instructions equal, an out-param shares a slot with integer temps -> declare it inside the `if` block that uses it.

More from 007d2750 (64.5 -> 100%):
- FIRST STEP for any unfinished function now: `python3 -I tools/match/noalias_sweep.py --singles matched/<file>.cpp`. It tests `noalias` on each declared callee; every line whose score MOVES (up or down) names a callee whose real body belongs in the file. noalias itself is only the test.
- Locals passed by address sit in the wrong slots while registers are right -> that callee's body (here PickNearbyTarget, 47 -> 95%).
- Each event `Set` call needs its own named `void*` copy of the pointer argument.
- An event id local with its own slot where the original reuses a scalar's -> put that event in its own `{ }` block.
- Swapped loads in an inlined dot product, changing the dot does nothing -> move LATER open-coded `p + d*s` math into an inline helper.
- Two zero stores swapped around a `push` -> swap the declaration order of the two locals.
- Run constcheck.py on every match: `0.9` against `0.9f` gave the same bytes here and only constcheck saw it.

## LESSONS: HUD DRAWING FAMILY (Dec 21; 0092cf20 19.5 -> 100%, 8,472 bytes)
Same helpers (Begin, sprite draw, vector resize) in 0092aa20, 0092f040, 009316c0, 0092a1b0, all unfinished: start from the helper forms in matched/0092cf20_FUN_0092cf20.cpp.
- Many `v * scale` temps in ONE stack slot -> one function-scope offset variable, `ofs = v; ofs.Scale(s.x, s.y);` (`Scale(float, float)` by value), not a temp from operator*. Also only one sprite cursor for the whole function.
- `addsd` operands swapped in `a.x + b.x`, term order does nothing -> change WHO touches the component: a member read or written directly anywhere in the function ranks differently from one used only through inline methods (`X()`, `Set()`). Fixed about 10 sums at once.
- An iterator kept in a register during a loop and stored back after it -> `__declspec(noalias)` on the function that returns it, plus a named reference to it in the loop.
- `mov reg,[arg]` above `fld [const]` at a loop top -> a literal (`-1.0f`) at that call, not the extern const.
- Inlined vector resize with `lea edi,val; push; ...` -> `End()` returns a small by-value iterator struct, and `Resize(n)` calls `Resize(n, T())`.
- Handle check `xor edx,edx; xor edi,edi; cmp; jne; cmp; jne; cmp [slot],edx` -> volatile entry and slot, but read the object back non-volatile.
- Four zero stores from last member to first -> `x = y = right = bottom = 0` in the constructor body, not an initializer list.

## LESSONS FROM PRs #2349-#2352 (Dec 21, Bryman360; 16 functions matched)
- Havok x87 last flips: (1) stock Havok source split at the real helper boundaries (getRelVel, applyImpulse as one __forceinline copy per call site), even if it scores lower at first; (2) one random sink of 120-200 variants of unused `const hkReal&` ref counts at about 12 positions x helper copies; (3) continue from the variant where the stuck site is fixed, whatever its score (00c084c0, 00c07aa0, 00bdfa30, 00be0360).
- A stuck flip can be driven by symbols created elsewhere: change a NEIGHBOUR call's helper copy, not the stuck site (00c084c0).
- SSE2 leaves react to pointer joins only inside a per-site copy of the helper, `J_(&b)->y`, `J_(&b.z)[0]`; joins on call-site arguments do nothing (006ac770, 0056ba30).
- Havok timer (rdtsc) slots: timer helper with an `unsigned& lo` parameter; put the temps and the value sharing their slot in one function-scope union (00ac7680, 00a3ff90).
- /O1 stores a zero to an address-taken local too early -> `noalias` on ALL callees that receive its address; two together were needed (#2351).
- A reload after a vcall that is off by 4*N is a wrong argument split between two chained calls, not slot order (008733d0).
- Hill-climbing (flip 1-4 knobs per round from the best, 200 variants) beat plain random sampling (00c07aa0).
- Joins that only work in pairs: list every value in the small inline helper and sink all pairs (getNewCollisionAgent, #2349).

## LESSONS: VISIBILITY TEST (Dec 21; 008ecb40 16.7 -> 100%)
- The same small helper inlined at one site and CALLED at a later one, with values kept across the call -> one plain `inline` function used at both sites; do not declare a second external function.
- `lea eax,[esp+N]; push eax; call; movss xmm,[eax+0x24]`, the buffer sharing a slot with an object in the other branch -> the callee returns the struct by value; do not pass a named local.
- Extra `add eax,0x24` before member loads -> read the member through a by-value getter.
- `mulsd a,b; mulsd a,[const]` without float rounding between, result used for both + and - -> write the products per component, not through `Vec3 operator*`.
- Struct copies component by component where ours uses dword moves (or the reverse) -> user-written Vec3 copy constructor.
- Roles wrong in an inlined Lerp -> bind the arguments (`starts[i]`, `ends[i]`, zero, epsilon) to named `const Vec3&` just before the call, then search which ones are bound.
- Two static-vector constants loaded in swapped order before their guards -> `const Vec3& zero = Zero(); const Vec3& eps = Epsilon();` before the call. Same statics in 00882250, 007b6a20, 008ee680.
- Two "identical" loops influence each other: score each separately, compile both.

More from 008edaa0 (68.0 -> 100%):
- A loop bound in a stack slot in the original but in a register in ours, so a later pointer loses its register -> read the bound through an inline accessor, `int n = arr.Size()`, not `int n = member` (13.6 -> 99.3%).
- A local that seems to need `volatile` to stay in memory -> register pressure elsewhere: remove the volatile and find which other value wrongly holds a register.
- `test al,al; jne` to a far else-block where ours has `je` with the blocks swapped -> store `A() && B()` in a named `bool` first.
- Everything equal except a few slots in a cycle, and an out-param used by two calls -> a separate out-param for each call, each in its own block (99.3 -> 100%).
- `divsd; cvtpd2ps; cvtss2sd; mulsd` -> a named float for the quotient.

More from 008f33c0 (28.2 -> 100%, camera frustum):
- Scattered single-float slots written next to a 12-byte local and reloaded in a later identical block -> the compiler kept a common subexpression across calls: call the same inline helper twice and make the callee that fills the struct visible; do not pass the values on by hand (28 -> 89%).
- `mov [slot],const` read back right away for a by-value struct argument -> reuse the struct already passed to an earlier call.
- Same-size locals in swapped slots, renaming and reordering do nothing -> give unused call results their own temporary.
- `addsd` operands swapped in only SOME copies of an inlined helper -> vary the helper's signature first (whole struct by value, Vec3 by value, pointer), crossed with how each call names its object (`p[i]` or `obj.planes[i]`), before any operand search (9,000 operand variants failed here).

More for the HUD family, from 0092a1b0 (35.7 -> 99.2%):
- An address-taken local shares a slot with inline-call temporaries, ours gets its own -> a temporary bound to a reference, `const Vec2& pos = Vec2().Set(a, b);`; named variables never shared.
- `lea edx,[4*i]; add ecx,edx; push; mov ecx,[ecx]` before the arguments -> an inline method on the element wrapper taking its arguments by const reference.
- `mov ecx,[vec]; lea ecx,[ecx+4*k]` right after `fld1` -> a vector `operator[]` (`T* p = first; p += n; return *p;`), not a raw pointer member.
- `first/last/end = 0` stores kept after an inlined destructor -> that object is in the SAME block as another object destroyed after it.
- `mov eax,[edi]; xor edi,edi; cmp eax,edi; mov [slot],eax` -> `p = s.data; data = p; if (p) ...`, not a second read of the member.
- `xor ebx,ebx` at the top and `cmp reg,ebx` everywhere, original has `test` -> the count of zero uses is just over cl's threshold. Change one zero constant as a test: if the rest snaps into place, only that count is wrong.
- OPEN (0092a1b0): WS::operator= needs one zero use fewer than a plain Release(); `this->~WS()` is a workaround that costs 4 instructions.

## LESSONS: REAL VIRTUAL CALLS (Dec 21; 00882250 43.5 -> 100%, also 008e8bd0)
- FIRST CHECK when registers are rotated through a whole function: any call written as `obj->vt->Fn(obj)`, a function-pointer read, or a member-function pointer in a hand-made vtable struct. Declare a class with real `virtual` methods instead (dummy virtuals up to the slot). Sign: `mov ecx,[obj]; mov eax,[ecx+N]; call eax` in ours, `mov edx,[obj]` in the original, and eax/ecx/edx rotated in every later block. This one change took 00882250 from 45 to 97%.
- `cmp byte [m],dl` where ours has `cmp byte [m],0` -> same cause, far earlier; do not tune the tests.
- `cvtss2sd` of y before x in an inlined length, sum order does nothing -> square through `double Square(double)` (also in 006253e0).
- One row of an inlined 3x4 transform with a load above an `addsd` -> read that row through a by-value getter.
- `mov byte [flag],0; mov [slot],reg` before the stores of a computed Vec3 -> declare those scalars before the Vec3.
- Static-vector guards: match each to its source constant and push order before naming; the byte score does not see swapped symbols.

## LESSONS: SMARTLINK (Dec 21; 00873cf0 24.3 -> 100%)
- `noalias_sweep.py --singles` now also tests "all but one" and prints only what moves: a line `all but X` that differs from `all` means X matters together with others. A callee after which the original RELOADS the local was not visible: leave it declared.
- Volatile handle copy 4 bytes too high with an unused dword beside it -> `__declspec(align(8))` HandleEntry.
- eax/ecx/edx shifted by one from some point on -> bind a member to a named `const T&`, directly or in an accessor. Wrong registers in simple code early on can come from a LATER inlined matrix transform (try a `for j` loop in `Column(i)`).
- vtable kept in ebx across two virtual calls -> nest them: `list->Reserve(list->Size() + 1)`.
- `movzx eax,word [obj+4]` before all the pushes -> inline getter returning `unsigned short` and an `unsigned short` parameter.
- Two Vec3 slots swapped -> assign the one that belongs lower in both if/else branches.
- 12 extra frame bytes near a cross product -> compute into three floats and write the target; no returned Vec3.
- `pos.x += dir.x * k` loads the scalar first only for x -> `pos.AddScaled(dir, config.Get()->offset)` with no named local.

More for the pose blend family, from 0047cea0 (15.5 -> 97.5%, 8 of 1,603 instructions left):
- Scale-loop pointers start at another element offset (`[eax-8]` vs `[eax-0x18]`) and the first of four blocks looks shifted -> four named indices k0..k3 per unrolled step.
- Frame 0x10 too large and a pointer kept in a slot where the original reloads it at the loop end -> drop the component helper, write the member stores directly in the loop.
- `mov [esp+N],0` where ours stores a zeroed register -> move `int i = 0` later in the setup; several scalar slots permuted -> give the second loop its own `int i`.
- Two 16-byte locals in swapped slots, everything else equal -> `Quat& r = *this; ... return r;` in the inline member that fills one of them.
- Inverses written straight to their local, products through a stack temp -> the inverse is a member writing its fields; the product builds a local result, then `*this = r`.
- Look for out-of-line copies of the helpers just BEFORE the function (0047c660, 0047c9a0, 0047cb20 are the same Inverse and Multiply).
- OPEN, same symptom in 0047cea0 (`qa.w`) and 004c4340 (`b0.y`): one source leaf must rank after the other operand's leaves. A natural form that solves one should solve both.

## LESSONS: ONE SYMBOL FEWER (Dec 21; 0056ba30 96.4 -> 100% after thousands of operand variants had failed)
For functions where ONLY operand roles or load order of SSE2 products are left:
- cl's operand order depends on how many symbols the function has (period 8), and the temporary of a by-value result counts: `X = Blend(...)` adds one function-level symbol.
- Diagnose: add 1 to 7 dummy function-level locals and see which count fixes the stuck block. Seven means the original has one FEWER. Then find a natural form with that count and remove the dummies.
- One fewer, without disturbing earlier code: move one LATE `X = Blend(...)` into an inline member, `x.SetBlend(a, b, t)`. An early one passes the problem on to its neighbour.
- Later sites flipped -> a used component local (`float ay = a.y;`) in the helper copy just before them shifts only later sites.
- First to try with this: 0047cea0 (`qa.w`), 004c4340 (`b0.y`), 004c1a00, 006d4940, 006cfed0.

## LESSONS: RADIUS QUERY (Dec 22; 008ee680 29.2 -> 76.9%, same class as 008edaa0)
- Slots drift by 4 bytes after each inlined handle lookup, frame 0x10 too small -> `__declspec(align(8))` on the volatile handle copy (third function with this: 00873cf0, 007aec50).
- `addsd` with the temporary first in `v += c` -> `operator+=` reads its argument through by-value getters.
- `movaps xmm0,t` after each of two `comisd/jae` -> separate `if (!(a >= b)) d = ...;` statements, not `?:`. The form of a clamp decides the scheduling of the math AFTER it (2,000 variants of the math alone never fixed it).
- `mov eax,[g_world]; lea ecx,[eax+0x130]` in a lock release -> the WriteGuard destructor from 00943210.
- `mov ecx,eax; shr ecx,0x12` between argument pushes -> getters on the id struct, not open-coded shifts.
- `mov [n],eax; jle; mov [n],50; mov eax,[n]` is not a volatile: a clamped local that lost its register; look for what should outrank it.
- OPEN: `this`/`center` are swapped (edi/ebx); `this` needs more weight in the second loop. Try the real visible body of 008edaa0.

## LESSONS: ARRAY GETTERS (Dec 22; 00961cc0 72.4 -> 99.7%, Biped::ApplyFrame)
All four are MATCH now: 00961cc0, 00962950, 009634c0, 00964030 (the last three went from about 20% to 100% in five minutes by rebuilding from the first).
- Config/settings pointer spilled in ours but held in a register in the original, `mov ebx,[this+N]; lea eax,[ebx+ecx]` twice -> BY-VALUE getters on the array classes (`int Count() const`, `T Get(int) const`). An `operator[]` returning a reference compiles like a plain field. This was the jump to 95.8%.
- Find such getters by toggling them per access site in all combinations up to three: single toggles look useless or worse.
- All low slots off by 4 with the right frame size, unused dword right after the handle entry -> 8-aligned HandleEntry (fourth function; a union with `unsigned __int64` also works).
- A Vec3 local's x/y/z in scattered slots -> copy it as a Vec3; if the next slot is unused and its address is 16-aligned, a 16-byte-aligned vector type.
- `x * inv` swapped for x only in a quaternion normalize -> `static Quat Normalized(const Quat& in) { Quat a = in; ...; return a; }`, not an in-place Normalize.
- Registers rotated from some loop onward -> look for a by-value temporary in the first loop that is wrong; dummy locals do nothing here.

## LESSONS: POSE TO MATRICES (Dec 22; 008dd1a0 71.2 -> 100%)
- Frame too large, the 12-byte copies of a helper inlined twice do not share a slot -> take `const Vec3&` and copy INSIDE the helper.
- Two inlined 16-aligned locals in swapped slots, exception object at the top of the frame -> put align(16) on the TYPE, not on the variable.
- `add [slot],0x40; add edi,1` (pointer in memory, counter in a register) -> `&items[i]`; a stepped pointer gives the reverse.
- `movss xmm0,[A]; fld [B]; movss [posB],xmm0; fstp [posA]` -> name the first value, write the second store before the first.
- A form gives the right instructions but the score collapses (75 -> 31%) because registers rotate -> keep it; try small changes elsewhere, first removing a named index local (`int k = n + j` -> write `n + j` twice: 98.6%).
- align(8) on the volatile handle copy can show no effect until everything else is right: retest it at the end.
- bad_alloc constructor through the import table -> the file needs /MD in its FLAGS line.

## NOTE: ALIGN(8) HANDLE COPY (Dec 22)
Putting `__declspec(align(8))` on the struct of the volatile handle copy was tested on 247 unfinished files: it helps only where the frame already uses `and esp,-8`, or where arrays of it are 8-aligned anyway, and hurts most others. So try it, but judge by the slot map. Known winner not installed because it is claimed: 0092f040 (17.7 -> 29.9% from this one word).

## LESSONS: CONTROL FLOW AND LOOPS (Dec 22; 00970dd0 78.2 -> 100% in three batches)
- An `else` block moved far down with a `jmp` back to the join -> `if (p) A(); else B();` followed by a SEPARATE `if (p && !p->F()) {...}`; cl jump-threads the second test. Nesting it inside the first `if` keeps the else in place.
- `cmp dword [obj+N],0; je; mov ecx,[obj+N]` -> `if (o->m) o->m->Call()`, no named local.
- Loop counter in a stack slot, reloaded at the loop end, ours in a register -> read the arrays through `operator[]`, not `.data[i]`.
- Loop counter takes the register a call result should have, and our source has a `goto next` or a multi-level continue -> move the inner search into a `__forceinline bool` helper (98.4 -> 100%). Check every `goto` in unfinished files for this.
- Give local helper classes with a constructor or destructor a specific name (`TransitionEntry`, not `Entry`): refcheck.py flags generic ones that another file already defines.

## LESSONS: TWINS (Dec 22; 00962950, 009634c0, 00964030, 00961cc0 all matched together)
- `python3 -I tools/match/twins.py <address>` finds near-copies in seconds (full list: matched/twins.tsv, 370 unfinished functions have one).
- Before working on a function, look for unfinished or matched functions of the SAME SIZE or with the same callees, and diff the originals: solve one, then carry the source over.
- `arr[idx[i] - base]` interleaved with a second index load -> name only the raw index (`int node = idx[i];`), read the second index, then `arr[node - base]`. Naming the difference rotates registers far away (this was the last 0.3% of 00961cc0).
- A loop placed after the function's `ret`, entered by `jg` with `mov ecx,eax` at its top -> not a layout matter: fix the order of the first loads in the loop.
- Event pointer kept in a stack slot (`add [esp+N],0x40`), counter in a register -> `&event[i]`, not `event++`.

More on control flow and visible bodies, from 0085f1e0 (72.6 -> 100%):
- Small `else` block moved behind a later `jmp`, jump back to the join -> a named bool (`bool skip = A() || b >= c;`), if/else, then a SEPARATE `if (!skip && ...)` for the rest; `goto` cannot do it (second function with this, after 00970dd0).
- `mov [local],eax` AFTER `mov edx,[obj]` (vtable load), ours stores first -> the function that filled that local had a visible body: add the real body, `__declspec(noinline)` if cl would inline it.
- A tiny move in `noalias_sweep.py --singles` counts (72.2 -> 72.5% was the whole last block), even when "all" is much worse.
- A `volatile` cast that forces a reload can stand for a missing callee body: retest without it once the body is in.

## LESSONS: ONLY OPERAND SWAPS LEFT (Dec 22; 00921a50 68.0 -> 100%, inlined rect tests)
- `movss xmm4,[scale.y]` hoisted early, y product r-first while the x product is scale-first -> `v.Scaled(s.x, s.y)` with floats by value, not `operator*` (68 -> 96.8%).
- Swaps that ignore operand order in the source -> member against free `operator+`, then open-coded against operator `+=`.
- Swapped only in SOME copies of a block -> an inline helper with the added vector as `const Vec2&`; one leftover product at one site -> bind that operand to a named `const Vec2&` at that site only.
- The same helper inlined at N sites -> give each site its own choice from a menu of equivalent forms, hill-climb on wrong instructions with a varied pool, then try every form on the last site (10 wrong to 0; tools: g3.py, g8.py, g14.py, g16.py of the 00921a50 folder, maintainer's tree).

More on visible bodies and symbol counts, from 00968600 (68.0 -> 93.4%, uses the two-bone IK 009656a0):
- `--singles` flat but "all noalias" moves the score -> several callees receive the SAME local: make them all visible at once, including neighbours from the same .cpp.
- `mulsd`/`cvtps2pd` roles swapped across a whole 3x4 product, slots and length right -> wrong number of symbols (inlined `this` and parameters count too). Add 0..25 dummy floats to find the counts that work, then replace the dummies with natural one-line accessors (GetWeight(), IsActive()...): 91 -> 10 wrong rows.
- Column-by-column 3x4 product -> `Vec3 rows[4]` with nested `operator[]` responds best to that count.
- OPEN: second product needs const-ref columns, which breaks the first; search both together.

## LESSONS: SWITCH LAYOUT AND SLOTS (Dec 22; 0090c9c0 79.9 -> 100%, HUD reticle)
- Case bodies in source order, later cases `jne` into the first case's body -> no `goto`: the arms only set fields, one shared last statement follows the if/else. cl copies that tail and merges it late.
- `outer - angle` and a partial sum spilled as qwords before a call, `fld [eax]` for its argument only afterwards -> by-value inline `InvLerp(a, b, v)` with `(float)tan((double)x)` nested in its argument; `tanf(x)` there copies the argument early.
- `and esp,-0x10` with color locals on 16-byte slots -> align the TYPE, not the variable.
- Loop temp in the wrong slot, shifting an unrelated local too -> reuse an earlier dead variable of the same meaning. Local too low in the frame -> declare it at function scope (51 -> 97.3%).
- Only a few swapped `addsd` operands left -> try about 25 neutral edits elsewhere, each adding or removing one named reference or inline call (3 of 25 gave 100%).

## LESSONS: SHARED SUCCESS BLOCK (Dec 22; 005f09c0 77.6 -> 100% in seven minutes)
- Registers rotated by one after each `call; test al,al; jne <shared success block>`, everything before it exact -> each branch had its own inlined copy of the success code, merged later by cl: replace `goto advance/done/found` with an inline member call plus `return`. Check every unfinished file with such a goto.
- Two double-precision dx/dy/dz chains interleaved in the wrong order in an inlined length -> by-value `X()/Y()/Z()` getters inside `Length()`.
- `lea ebp,[eax+40]; add eax,38; mov [slot],eax` before a later call, ours keeps `mov ebp,eax` and adds offsets later -> bind both member addresses to `const T* __restrict` locals (byte-proven, maybe not the original wording; no effect inside a `__forceinline` helper).
- `push const; lea ecx,[base+idx*4+off]` for a method on an array element's member -> `begin[i].member.Fn(x)`, no named reference.
- 4-byte slots stored just before a call and passed by address -> by-value getter temporaries bound to `const float&` parameters.

## LESSONS: STATIC GLOBALS AND REGISTER ROTATION (Dec 22; 007cef10 96.9 -> 100%, level loader)
- `add ecx,eax; test eax,eax; mov [global],ecx; jle`, ours stores first and then does `cmp [obj+N],0` -> the global is `static` in that .cpp (cl then knows the store cannot change the object). Other functions using it probably come from the same .cpp.
- `mov eax,[obj+N]; mov cl,bl; add cl,al`, ours `mov al,[obj+N]; add al,bl` -> by-value getter `obj->Count()` or a named int.
- eax/ecx/edx shifted by one across a run of calls, right again afterwards -> see which pushed loads reuse eax (value from an inline getter or an inlined constructor's parameter) and which take the next register (field read directly in the call's argument, e.g. inside the constructor body). Two loads of the wrong kind must be fixed TOGETHER: each fix alone looks useless or worse.

## LESSONS: AI MAP POINTER (Dec 22; 005ed0f0 58.4 -> 100%, debug drawing of one AI navigation map node)
- The same global pointer chain read twice in one call's arguments, `cmp eax,1; mov edx,edi; je` (second copy of the map pointer), loop counter in a stack slot, eax/ecx/edx rotated in EARLIER code -> by-value getter on the holder behind `g_world+0x3c0`: `struct MapHolder { Map* map; Map* Get() const { return map; } };`, not `*g_world->maps` (122 -> 9 wrong instructions, some of them 500 instructions earlier). Try it first in 005ee850, 005f1b70, 005e5ca0, 005e4600, 005de8f0, 005df1b0, 005e3f10, 005e57d0, 005ee1e0, 005d6260, 005dc230, 005ded50, 006059c0, 006084b0, 00608700 (found by text search, untested).
- Loop counter in memory, ours in a register, lookup `add ecx,[edx+eax+0x30]` with base and index swapped -> `operator[]` on the list class (404 -> 128).
- Only `lea esp,[esp]` / `lea ecx,[ecx]` padding missing before loops -> `if (x != -1) {...}` instead of `if (x == -1) continue;` (bytes 20.6 -> 100%).
- `mov eax,[flags]; shr eax,2; test al,1` instead of `test byte [flags],4` -> bitfield read through a `bool` getter.
- Many variants give the identical result -> toggle by-value getters per access, in all combinations.

## LESSONS: TUBE RENDERERS (Dec 22; 006d1920 TriTube 67.2 -> 100%; siblings 006cfed0, 006cdf00, 006cb9b0, 006d2cc0 still open)
For the siblings (untested there) start from matched/006d1920_PixelStorm_TriTubeRenderer_vf14.cpp and carry over items 1-5 as a set, then the symbol count:
1. `mulsd` roles swapped in an inlined matrix-by-point product, source order does nothing -> in `Dot(col, p)` read only the POINT through accessors (`p.X()` or `p[0]`, `p.W()`), not `p.x` (189 -> 54 wrong instructions).
2. First arm (`ring > 0`): `Project() const` with a named local: `const float inv = g_one / W(); Vec3 o(x*inv, y*inv, z*inv); return o;`
3. Else arm: `h = t.Mul(c); float inv = g_one / h.W(); h = h * inv; r = h.XYZ(); pos = r;`, no in-place `Homogenize()`; the multiply is the Vec3 `operator*` converted back to Vec4.
4. `Vec4 c[N]` declared before the matrix. In `Build()`: plain `m[i][j]` stores for rows 0 and 3 and the w column, `float& at(i,j)` stores for rows 1 and 2, and a literal `w(1.0f)` in the Vec4 constructor (`g_one` there broke the whole block; 006cfed0 has `g_one`).
5. About 97% with only scheduling left -> scan 0..25 dummy floats; if one count gives 100% (here 9), replace the dummies with natural names (`const Vec3& pointN = points[N]`, `unsigned color = Sample(uv)`, a function-scope `Vec3 r`, named constants). Search 2-4 of these at once: single changes look useless.

## LESSONS: AI NAVIGATION AND VISIBLE CONSTRUCTORS (Dec 22; 005f1b70 53.3 -> 100%)
- A pointer load scheduled ABOVE the stores to a local, ours below, statement order does nothing -> the local does not escape: put the body of the CONSTRUCTOR that takes it by reference in the file (`noalias_sweep.py` does not point to constructors). Quick test: build the value in a local whose address is never taken, then copy it.
- `mov eax,[eax]; lea ecx,[local]; push ecx; mov ecx,eax; call 00596180` -> by-value `Get() const` on the map holder, stored in a local before the math. Same bytes in 005ee850, 005d2be0, 005ea3d0, 00607850.
- Two `Prepare` calls and `Count`, then `lea eax,[ecx+4*eax-0x24]` -> one member helper `Node& LastNode() { Prepare(); return nodes[NodeCount()-1]; }`.
- Registers rotated from one point on -> try `GetBody()` against `->body` separately at each site (one site fixed 25 instructions).
- All instructions equal but 99.9% -> compare jump displacements; a `je` that lands past a write-back means `if (++cursor == stop) it.p = cursor;` inside the loop.

## LESSONS: 64-BIT SEQUENCE NUMBERS (Dec 22; 0066c430, 0066d110, 0066d180 -> 100%, 0066f4c0 68.4 -> 84.5%)
- Stuck on a big function -> solve its 60-110 byte neighbours with the same class first: they gave the exact class in three batches.
- Dead `mov [slot],hi` or `mov [slot],0` beside 32-bit math on a 64-bit id -> a class holding a 64-bit value, results masked with `& 0xffffffff`, passed by value to small inline helpers. `add reg,-1` instead of `sub reg,1` -> `operator-(n)` written as `*this + -n`.
- `xor eax,eax; push eax; push reg` for a by-value 64-bit class -> no user-written copy constructor. `add [m],1; adc [m+4],0; mov [m+4],0` -> `++value; value &= 0xffffffff;`.
- `mov reg,[g_log]` above a store through a pointer -> the global is `static`. Two callee-saved registers swapped through a whole function -> try the signedness of a 64-bit member.
- WRONG NUMBERS: `numfix.py` once changed numbers only to raise the score (`i >> 3` became `i >> 96`). In an unfinished file, distrust numbers that make no sense. matched/suspect_numbers.tsv lists 25 unfinished files that still carry such changes, with the line before and after: check them against the original first.

## LESSONS: HAVOK CAPSULE AND SPHERE AGENTS (Dec 22; ten of thirteen twins -> 100%: 005a3200 00a7a390 00a7b460 00a7df90 00a78a10 00a78ca0 00a79010 00a7ba20 00a7b6f0 00bd2c90)
- `fld st(n); fmul [m]` against `fld [m]; fmul st,st(n)` in an inlined transform loop -> add one `__forceinline` level, swap accessor for direct member (`m_separatingNormal(3)` for `getDistance()`), or name a float local elsewhere; the spelling of the transform does not matter.
- `fldz` at function start, `jmp; fxch st(1)` at loop entry -> one more inline level or reference locals. bodyA/bodyB stored after the contact buffer -> `hkCdPoint event(bodyA, bodyB)`.
- `rdtsc; mov [slot],eax; mov edx,[slot]` with tightly packed slots -> plain store to one shared `unsigned& lo`, volatile only on the read back.
- OPEN: 00a79410 (95.2%), 00a79810 (80.4%), 00a7bde0 (29.7%): code right, only the slots around the rdtsc timer differ. Start 00a7a6f0, 00a7ebe0, 00a80780 from 00a7bde0.
- `movss xmm0,[g_zero]` in a static init -> extern const float global (005a3200, 0059be80).

## LESSONS: LOCAL PAIRS (Dec 22; 00742c90 56.1 -> 99.8%, 00742a30 20 -> 100%)
- A spilled int inside another temporary's slot, ours in a loop counter's slot -> the int belongs to a small local struct or `int[2]` (32.8 -> 96.6%). `mov [m+4],mem` first and `mov [m],ebx` much later -> one struct copy.
- An uninitialised out-param sharing its slot with a later loop counter -> read it through an inline helper returning by value.
- Big function with an inlined template method -> match the standalone copy nearby first; it proves the source form in seconds.
- OPEN in 00742c90: 6 loads `[ofs + data]` against `[data + ofs]` in two inlined copy loops.

## LESSONS: AI MAP LINK BUILDER (Dec 22; 005ee850 30.9 -> 99.9%, two stack reloads swapped before the reverse claim loop)
- Repeat `noalias_sweep.py --singles` after every big structural fix: `Evaluate` (005ee1e0) did not show up at first, later its visible body alone moved 35.0 -> 99.6%.
- `mov eax,edx; push eax` after `mov edx,[esi-4]`, with `add esi,-4` -> a `reverse_iterator` loop.
- `mov edx,eax; xor edx,ecx; and edx,1; xor eax,edx`, then the same for 2, 4, 8 -> plain bitfield assignments inside a member `Set(const Bounds&, const Flags&)`; written at the call site cl merges them.
- `cvtss2sd xmm,[mem]` on a vector just passed to a call -> visible body of that callee (00598270); `noalias` alone does not show it, so a flat noalias test does not rule out a body.
- Sums where y is squared before x -> `X()/Y()/Z()` getters in the length TOGETHER with a difference built by `-=`.
- `size()` called instead of inlined at a late site -> inline budget: `__forceinline` accessor, or move the loop into a `__forceinline` helper.
- Local vector's `first` loaded twice, or the zero stores after its destructor merged -> a callee taking it by const reference has a visible body.

## LESSONS: TWO MATRIX PRODUCTS IN ONE FUNCTION (Dec 22; 0096ba50 49.3 -> 83.1%, first 497 of 672 instructions exact)
- Two products influence each other: score them separately, and change the accessors of the EARLIER one (0096ba50 and 00968600 are both stuck on their last product). `mulsd` roles wrong all through an inlined 3x3 product -> read one matrix through `const float& At(i, j)`, the other directly; vary the two sides separately.
- Spill slots of an inlined helper rotated within a group -> split the function into `{ }` blocks with their own locals of the right type (`Vec3` in one, `Quat` in the other); declaration order does nothing.
- First of two identical normalizes scheduled differently -> name the length in the helper, and bind the second call's source to a `const Vec3&` before the first call.
- Extra copy instructions around a matrix copy -> user-written `Vec3::operator=`, compiler-made `Matrix::operator=`.

## LESSONS: WRONG CONSTANTS IN MATCHES (Dec 22; the last 22 known ones fixed, plus three wrong address names)
- A zero that the original LOADS (`movss xmm0,[00f1b18c]`): `extern const float g_float_00f1b18c;   // 0.0f`, never another number that happens to give the bytes (12 functions had 1.0f, 2.0f or 0.5f there).
- Float compared through a widened double -> constant on the left, variable cast: `0.33f > (double)s`. Double constant one float step off -> one rounding more or less: `(float)(1.0 / 0.85)` against `1.0f / 0.85f`, `1.0f / 13.0f`, `(float)(hi - lo)`.
- constcheck.py prints a repeated wrong constant once: fix every use and rerun. A `\x` escape swallows following hex letters: split the literal (`L"schlie\x00df" L"en"`).
- constcheck.py skips extern constants; refcheck.py catches a name with the wrong address (`g_float_<address>`): run both.

## LESSONS: OLD HACKS AND LOCAL ARRAYS (Dec 22; 007a2b50 98.2 -> 100%, 00503620 96.1 -> 100%)
- A returned-struct temporary has its own 16 bytes, the original shares them with spills -> an old `volatile` on a parameter or local somewhere in the function: remove it (007a2b50, 92.7 -> 99.9%).
- A few spilled floats at the end of an unused stack area whose size fits N floats -> a local array `float w[N]`; cl keeps the other elements in registers. The score may fall first.
- All instructions right, slots of `n`, the new pointer and the counters permuted around an inlined vector push -> `PushBack` built on `SetCount(n + 1)`, not `Reserve` plus a count set by hand (00503620, 96.1 -> 99.0%): try it in every file with these Vec/Array helpers.
- Plane element loaded first in only one of two inlined copies -> `const Vec3& n = normal;` inside `Distance` (00502230 needed a by-value `Vec3`).
- A swap that toggles with each added name -> name the operand of the first k repeated statements and scan k.
- An overload or template parameter that only steers which `operator new[]` is inlined -> remove it, use one plain `inline`.

## LESSONS: TRANSFORMS AND INLINE BODIES (Dec 22; 0097b520 52.9 -> 100%, aim-at constraint)
- A value spilled and reloaded across a call, but a dead store to an escaped local is gone -> the callee's body must be visible as plain `inline`. A non-inline or bare `__declspec(noinline)` definition also tells cl which registers the callee leaves alone. RETEST old "a visible body made it worse" results with `inline` (31 -> 6 wrong rows).
- `xmm1=v.x, xmm0=v.y, xmm2=v.z`, x multiplied first -> by-value `Vec3` parameter whose copy constructor assigns y, x, z: register numbers follow the copy order.
- `mulsd v,m` for some components, `mulsd m,v` for others -> `const float&` to the by-value copy (or `v[i]`) puts v first, a by-value getter `v.Y()` puts m first.
- 16-byte quaternion shares the slot of an earlier 12-byte local whose address is taken -> close that local's block before declaring the quaternion, then try each later local inside or outside the inner block (32 variants in one compile; 64 -> 99.6%).
- `movss [obj.y],x` stored before the limits for y are loaded -> limits through named `const Vec3&` references. Clamp and matrix copy in the wrong order -> `operator=` that copies the rows as `Vec3`, not nine floats.
- Masking all esp offsets hides swapped matrix elements: once a matrix sits in the right slot, compare its offsets exactly.

## LESSONS: REPEATED PLANE BLOCKS (Dec 22; 00bbf080 20.3 -> 43.7%, frustum planes, still open)
- Vec3 slots reused across repeated inlined blocks with only some components stored -> one set of function-scope vectors updated per component. Where a component is stored shows its LAST assignment; earlier uses are copy-propagated.
- `-0.0 - x0` instead of a reload of width -> `-x0` with `x0 = -width` (cl does not fold the double negation).
- OPEN: two near misses each get one half right (36 and 27 differing instructions): `a.x` last assigned in block 2, only `a.y` in block 4, height in xmm4.

## LESSONS: HAVOK TIMERS (Dec 22; 00a7a6f0 1.4 -> 99.5%, 00a7ebe0 1.7 -> 52.9%, 00a80780 0.4 -> 14.9%)
- LEAVE FOR NOW: 00a79410, 00a79810, 00a7bde0, 00a7a6f0, 00a7ebe0, 00a80780. Their code is right or nearly right, only stack slots (and one operand order) are left. The original timer macro was very likely inline asm, which counts as extra uses of every address-taken local; about 30 C++ forms of the timer did not reproduce it.
- One flipped `fld [m]; fmul st,st(n)` in the first transform loop -> timer as a macro with a small `__forceinline` set-time helper; transform and util call written directly in the function body.
- Second body's pointer loaded before `bodyA.m_motion` -> declare shape A, shape B, then posA. `mov ecx,1`, ours `lea ecx,[edx+1]` -> declare the variable set to 1 before the one set to 0.
- `fmul st,st; fstp [m]; fld [m]; fcomp; test ah,0x41; jnp` -> `limit = limit * limit; if (dist >= limit) return 0;`. `test ah,0x44; jnp` to a block that only pops -> `if (len2 != 0.0f) return 1.0f / sqrt(len2); return 0.0f;`.

## LESSONS: LIGHT MANAGER (Dec 22; 00708ad0 66.4 -> 100%, rebuilds light and sector visibility)
- Registers rotated at one spot -> toggle by-value getters on the ARGUMENTS OF EARLIER CALLS (`Valid(light->GetCategory())`, `name.Str()`) before rewriting that spot: about 40 rewrites of the spot itself did nothing.
- Pointer used straight from the handle copy's stack slot, ours makes an extra `mov [slot2],eax` -> entry volatile, object read back non-volatile: `return (T*)*(void**)&e.obj;`. Useless alone (51%), right together with removing a forced `const int& idx = i`.
- Counter in memory sharing an earlier loop's slot -> one nested `if (A && (B || C)) {...}` instead of `if (!A || ...) continue;`.
- `DIFF ... 100.0%` with identical instructions -> one jump byte differs. Jump lands on or past `setne al; test al,al`, or loop padding is missing -> an inlined bool operator inside the loop: spell out the string `operator!=` (`if (a == 0) { if (b == 0) return false; return true; } if (b == 0) return true; return wcscmp(a, b) != 0;`), both pointers in locals first.

## LESSONS: LONG FUNCTIONS AND ZERO REGISTERS (Dec 22; 006501c0 DyconetConnection::UpdateMigration, still 52.6%; a draft has 10 differing instructions instead of 94)
- For long functions compare instructions with registers and stack offsets masked: the byte score hides progress until the length is right.
- Extra `xor reg,reg` inside a loop that uses `1 << n` -> name mask and bit: `unsigned mask = ..., bit = 1u << n; if ((mask & bit) == 0)`. Whether a zero register appears depends on the number of zero uses in the WHOLE function: to diagnose, replace zeros by 77 one group at a time.
- `mov [slot],reg; mov [slot+4],0` kept although the high half is never read -> an 8-byte union or __int64 time struct bound to a const reference. Time read back from its slot in later stages -> `value = ms` into an unsigned __int64.
- Log blocks: `log->level >= log->cfg->Level()` with a by-value getter. Response messages derive from a plain base {type, sender, receipt} whose constructor takes `Sender* const&`.

## LESSONS: PARTICLE UPDATE (Dec 22; 006b4740 61.2 -> 99.6%, PixelStorm per-frame particle update; only two 4-byte slots swapped)
- One zero use too many (`xor edi,edi; cmp [m],edi` instead of `cmp [m],0`) and a pointer spilled too early -> `if (particles) { Particle* p = particles; ...`, not a local tested by the `if` (69.5 -> 98.3%).
- `mov eax,[flags]; shr eax,1; test al,1` -> 1-bit bitfields read through `bool` getters.
- A member cached in a slot across a call, ours only -> name the call result: `int r = Rand(); idx = r % (def->n - 1) * def->w;`.
- `lea ecx,[edx+4*ecx]; mov ecx,[ecx]` -> `const unsigned& c = colors[i]; p->color = c;`.
- `cvtsd2ss`/`sqrtsd` interleaved with the stores of a centre and radius -> `const float r = v.Length();` first, then both through one `Sphere` member `Set(pos, r)`.
- `movss [m],x` before `mov [slot],n` for `n = int(m); m -= n` -> inline member returning the count. `mov [slot],esp` before `mov ecx,esp; push` for a by-value argument -> inline copy constructor that calls the external copy method.
- Loop pointer base one float off (`p+0x44` against `p+0x40`) -> named reference `Particle& tail = p[1]` together with a pointer-walking Vec3 copy for that one copy.
- OPEN: 006e0f20 and other emitters call 006b3c50 and 006b3bb0 too: carry over the `Particle` layout and the random-index form.

## LESSONS: AI POSITION SEARCH (Dec 22; 005d2be0 13.8 -> 99.1%, ranks map areas and tiles and keeps the best 20 cells)
- Register rotation hides everything -> first climb on a metric with registers masked, then fix registers, then stack slots.
- Several induction variables with a compare against the array's byte size -> repeat `data.tiles[i].`, no `Tile&`. Lookup arguments loaded before the last map dereference -> inline `Lookup(unit, type)` with by-value ints.
- eax reused for two `lea eax; push eax` pairs -> a reference declared outside the inner loop, or an earlier inlined method such as `!include.empty()`. `jbe` after a count -> unsigned `Count() > 0`.
- Pointer loaded after the compare in a function-pointer call -> declare `const Cell& to = cond ? a : b;` first.
- OPEN: the obstacle iterator `{list, p, end}`. `volatile` fields and a write at each loop exit reproduce most of it (005d2be0, 005f1b70), but the real type is unknown: a matched function that uses it without volatile would solve the rest.

## LESSONS: PARTICLE EMITTERS (Dec 22; 006e0f20 52.2 -> 100%, 006e3750 57.8 -> 100%)
Next candidates with the same helpers (untested): 006e5730, 006e9f10, 006e6450, 006e77a0.
- y and z rows of an inlined inverse transform take v.x first, the original v.y first -> by-value `Vec3 v`, by-value getters on the matrix AXES only (`x.Y()*v.y`), translation read directly (`t.x`), named result `Vec3 o; ... return o;` plus a user-written `Vec3` copy constructor (52 -> 96.7%).
- `Vec3` locals share slots where the original keeps them apart -> write one through `operator[]` or pass its address to an inlined function (`RotateTo(&r, ...)` instead of a returned value).
- `movq` copies of a 12- or 48-byte struct although `Vec3` has a copy constructor -> copy through a plain struct.
- `mov ecx,[this]; mov eax,[ecx+N]; mov edx,[obj]; push eax; mov eax,[edx+vf]` -> array `operator[]` as the argument, not `.data[i]`. `call rand; mov ecx,[count]; cdq; idiv ecx` -> `int r = Rand(); int n = count; r % n`.
- Second handle temporary -> reread the id as volatile between the two stores of the local entry; entry type `__declspec(align(8))`.
- A fix gives the right local instructions but collapses the score -> cross it with rewrites of the neighbouring block before rejecting it (`operator[]` fell to 10.6% first, then 99.2%).
- Only a swapped base and index register left -> scan 0..12 dummy references, then replace them with natural names.

## LESSONS: HACK SWEEP (Dec 22; 538 unfinished files: 25 new matches, 49 better, 73 cleaner at the same score)
- One hack in four (`volatile`, barrier, J_) was useless or harmful. Remove them one at a time before anything else; a worse score does not prove a hack right, the real structure may still be missing.
- `ret N` or `[esp+N]` shifted -> wrong parameter count, very common in Havok files copied from a twin (00a89910, 00a89a40, 00ac6be0, 00b69220, 00ada7e0).
- `mov esi,[ecx]` directly before a virtual call, ours loads a member first -> the object itself has the virtual (00abf060, 00ac1e90). Only `jp`/`jnp` differs -> float comparison written the other way round (00ac4a40).
- Our label store lands after `rdtsc` -> `_ReadWriteBarrier()` between them is right here (00a6bdb0, 00a6be50, 00aabca0, 00ac4a40).
- Double null test `test; je; mov ecx,eax; test; je` -> inline `SafeRelease(T*& p)` (009bec10). Result kept in ebp and returned at the end -> one exit (00aa4e40). One call shared by both arms -> put it after the if/else (009dd200).
- `fst [tmp]; mov edx,[tmp]; mov [obj],edx` in pairs -> temporary 2-float struct assigned by value (00b9a68b), aligned Vec4 for xyzw (00a51d50). Byte flag stored before a local's vtable -> `__declspec(novtable)` base constructor (00a85600).
- Handle copy with a few swapped instructions -> `volatile` per access, not on the whole entry (007c47a0, 0058dfc0). Volatile reload of the global in a guard destructor: `mov eax,[g]; lea ecx,[eax+130]` (008d5740).
- OPEN, nearly done: 0084ddd0 99.7, 0058dfc0 99.2, 00a904b0 96.3 (RTM), 008a96c0 93.9, 00497ec0 92.7. Try `// COMPILER: RTM` in 00af6b00, 00b2bcf0, 00a72310, 00a7ae00, 00b226e0, 00ae6150, 00aaf5b0. `cmp [m],0; je; mov r,[m]` without reusing the load is unsolved in 006300b0, 0062ffe0, 0053a530, 00744e10, 00744e70, 005d9170.

## LESSONS: AI MAP PROBES (Dec 22; eight of nine -> 100%: 005d6260 006059c0 005dc230 00608700 005ded50 005df1b0 005de8f0 006084b0; 005e4600 35.8 -> 69.9%)
- eax/ecx/edx rotated through a whole function -> helper taking `int type` by value, not `const Cell&` (00608700). Int arguments loaded before float pushes -> by-value `Id()` getters (005dc230).
- xmm roles swapped through a large float block -> reuse the existing local (`dy = h2 + dy`) instead of a second one; copy the old value first if it is still needed (005de8f0).
- The last few wrong xmm loads -> try `Vec3 a(p.x, 0.0f, p.z)` against a copy plus `a.y = 0`, separately for each endpoint (005ded50, 005df1b0). x and z sums interleaved, `y + 0.0` computed late -> build with y = 0, `+=` a local copy of the position, then add the height (006084b0).
- g converted before the `je` -> `down ? g*t1 : g*t2`, not `g * (down ? t1 : t2)`. `comisd a,b; ja` with a kept -> `if (a > b) return a; return b;`.
- `mov al,[obj+N]; test al,al` instead of `cmp byte [obj+N],0` -> `volatile bool` member (005d6260). Shared tail duplicated after a call -> one result variable assigned in if/else (006059c0). Map pointer reloaded between two lookups -> call the getter each time.
- Single and pair changes stall -> a random sample over ALL combinations, ranked by wrong instructions (solved 005df1b0 and 006084b0).

## LESSONS: REPEATED ARRAY COPIES (Dec 22; 00524580 85.9 -> 100%, copies a record with five transform arrays)
- Count in the dead parameter's home slot and the loop counter elsewhere, ours swapped, in several inlined array copies -> ONE function-level `int n` shared by all copies.
- `fld [eax+ebx]` against `add eax,ecx; fld [eax]` in only some of N identical loops -> symbol count, not the loop's form: score errors per copy, find a count with dummies, then replace them site by site: `X()/Y()/Z()` getters on a Vec3 copy (+3), by-value instead of `const int&` parameters.
- Same family, both 100% now: 00523da0 (text reader), 00522e00 (stream reader). One element type for all arrays instead of clones; `SetCount(int n)` calls `Reserve(int n, const int& used)`; a `c_str()` getter supplied the last symbol.
- A hoisted `&obj->array` swapped with an address-taken local's slot, same expression in both branches of an `if` -> write `arr[(*index)++]` inside each branch, no named index before the `if`.
- `[ofs + data]` against `[data + ofs]` that does not change with 0 to 7 dummy locals -> not the symbol count, stop varying it (00742c90, still open).

## LESSONS: INLINED TEMPLATES (Dec 22; 008e5f90 16.2 -> 100%, sr::Object load function)
- Same template inlined at some sites, called at others (`operator new[]`, constructor loops) -> cl decides per site from the estimated frequency: enclosing ifs lower it, the number of loops counts too. Do not force sites: write ONE natural template with a visible inline `operator new[]`, then fix the if nesting. A separate later `if (p)` with `p = 0` set earlier gives the same jumps as nesting but different inlining. Compare the called/inlined sequence with the original first (`sig()` in lib.py of that folder).
- `cmp n,[capacity]; je` in an inlined Resize, registers and spills wrong all over the function -> `if (n != capacity) { ... }`, not `if (n == capacity) return;` (27 -> 9 wrong instructions). Try it wherever that template is inlined.
- `mov ecx,[key]; cmp ecx,[none]; jne; mov edx,[key+4]; cmp edx,[none+4]` -> a 64-bit integer key, not two dwords.
- `add [slot],4` plus a separate `add ebx,0x18`, frame 4 bytes too small -> a second counter variable, not `arr[i + 1]`.
- `lea ebx,[this+off]` before the null test, then `[ebx+4]` -> a list member helper taking the object pointer (`children.Add(child)`).
- A call result stored in the slot of a variable still used afterwards -> it is an assignment to that variable (`base = Load(...)`). Only two swapped reloads left -> move the declaration of one of the two to the top.
- Obfuscated floats (`movss [tmp],xmm0; mov eax,[tmp]; je`) -> copy `SecureFloat` from 008dc670 / 008dc5d0.

## LESSONS: LIST WALKERS (Dec 22; 005d2be0 99.1 -> 100%, 005e1de0 85.6 -> 99.9%)
- Dead stores of a small `{list, p, end}` struct plus a write-back at loop exit -> a walker bound to a const reference (`const EntryWalker& entry = EntryWalker(list);`, `mutable` position), kept alive because a volatile store can run later. Look for the volatile MEMBER (status, result, state), not volatile locals.
- 4-byte slots permuted all over a function -> a shared state member may be missing `volatile`; `result = status = cond ? 3 : 2;` fixed every slot at once (005d2be0).
- Inner-block locals share slots with outer floats in ours only, frame too short -> declare them before the loop and reset them inside (005e1de0, slot differences 220 -> 3).
- Wrong registers from a length through to a scaled vector -> getter on the member (`Radius()`) plus a named scale factor (42 -> 8 wrong instructions). Operands swapped in `a < member + b` -> by-value getter on the member.
- OPEN: 005e1de0, xmm0/xmm1 swapped in the first component of `point += advance`; untried: visible bodies of 005db8f0 and 005efdb0.

## LESSONS: TWO MATRIX PRODUCTS, SOLVED (Dec 22; 006bcc00 21.9 -> 100%, per-frame animation shake)
- `noalias` or a visible body on ONE callee does nothing -> make ALL callees that receive the same locals visible together (singles 19%, all five 79%). `noalias_sweep.py --singles` cannot show this.
- Loads from `*this` spilled to the stack where the original reloads them from the object -> a matrix local still escapes through a callee whose body is not visible.
- Matrix copied back with `movss [eax]; [edi]; [ebx]; [ecx]; [ecx+4]` -> `r[i] = t.r[i]` per row, Vec3 with a user-written copy constructor and `operator=`.
- Second of two products wrong throughout -> name the global matrix just before the call (`Matrix& m = *g_pose;`) and store the translation in the matrix, not as an extra argument.
- One column of an inlined 3x4 product wrong -> choose the accessor PER COLUMN of the right matrix (direct, `const float&` getter, named `const float`, float local). Search all column combinations for product 1 and ignore the damage to product 2, then do the same for product 2 with product 1 fixed (about 500 variants each; c11.py and c12.py in matched/scratch/hard_006bcc00/).

## LESSONS: WRONG PARAMETER COUNTS (Dec 22; 39 matches in one run, many from below 40%)
- FIRST CHECK in any unfinished file: does our `ret N` equal the original's? 136 of 2,997 unfinished functions had it wrong, mostly copies of a "twin"; about 105 are left, half of them under 300 bytes (matched/wrong_params.tsv). Correct count, thiscall/stdcall/cdecl and parameter types from the original's `[esp+N]` reads; often that alone is the match.
- `Resize(n)` twin with `ret 8` -> `Resize(n, keep)` with `keep < capacity ? keep : capacity` (004cef50, 008c8210). `ret 8` in a file set up as `vector::clear` -> `assign(first, last)`, `template void M::assign<T*>(T*, T*);` (005ee190). Swapped pushes for (a,b,c) and (b,a,c) -> the first two are one by-value `{from, to}` struct (0099ddb0).
- Argument arrives in eax or esi -> `static __declspec(noinline)` function under /O2 with a caller in the same file (00aa0be0, 00b44d50). `lea reg,[param slot]` as an out-buffer is only reuse of a dead slot, not a wrong signature (006139e0, 0046f9b0).
- Constant byte store in the wrong place -> `hkBool` with a user-written `operator=(bool)` (00a904b0). `movzx r,byte [m]; push` with the other arguments loaded early -> 8-bit enum class with a conversion operator (00abdb90).
- `imul r,r,-K; add` against `imul K; sub` -> change the parameter in place, `a -= i*K; return base + a;` (00497ec0). Vtable store sinks below member zeros -> real constructor whose first member has its own inline constructor (00873af0, 00667e20).
- Two callee-saved registers swapped, all else equal -> `if (size >= need) return; if (size < need) {...}`, the redundant second test (008a96c0). eax/ecx/edx rotated from one call on -> getter for the argument of the call BEFORE it, `s.Str()` (0058dfc0).
- Tool trap: check.py scores the best symbol in the file, so a leftover inline helper can hide the real function. Name conflict trap: a vector of `struct E` clashes with other files, use a specific name.

## LESSONS: PARTICLE MOVERS (Dec 22; 006e6450 32.0 -> 100%, 006e77a0 58.9 -> 99.7%; not siblings of 006e0f20/006e3750)
- `sqrtsd; cvtpd2ps B; movaps A,B; cvtss2sd A,A` after a length -> the length is computed again inside an inlined `Normalize()` and merged. Keep `float d = v.Length();` and call `v.Normalize()`, do not multiply by `1/d` by hand (006e77a0: 58.9 -> 96.1% in one step).
- Long `mulsd`/`cvtpd2ps` runs with the right operations but rotated registers -> one member `AddScaled(d, s)` for every `v += d*s`. Frame too large and an out-of-line `Length` call -> `__forceinline` on the small Vec3 members.
- `vel = vel*k + ...` a few instructions out of order -> build the result in a new Vec3, then assign it.
- Stride and index `movzx` swapped before `imul` -> read through a second `const` pointer to the same object, declared in the loop.
- OPEN: 006e77a0, one load two instructions late (one shared AddScaled after both branches is exact there but moves the -1.0f constant out of the loop). 006e9f10 95.8%: operand order of `g_one + bounce` and slot order; 2,565 combinations tried.

## LESSONS: INVERSE TIMES PROJECTION (Dec 22; 00729520 87.1 -> 100%, light matrices)
- Inlined 4x3 * 4x4 product with only term order or `mulsd` roles wrong, in this order: (1) vary the accessors of the inverse BEFORE the product, read and write side (`m[][]`, `()`, by value); (2) the accessors of the product (`const float* operator[]` on a, `const float& b(k,c)`); (3) a named result per element, `float& e = out.m[r][c]; e = ...;` (95 -> 97.2%); (4) one element through a by-value getter (97.2 -> 99.8%).
- Change ONE early statement (here the limit test) and the roles in all later products flip -> search its form and the accessors together.
- `mov eax,[g]; test eax,eax; jle` with eax unused, ours `cmp [g],0` -> `int limit = g; int n = Max(limit, 0); if (n <= 0 ...) return;`, Max a `const T&` template.
- Score a product as 16 short signatures (term order and roles), not by bytes: sig.py and evo2.py in matched/scratch/hard_00729520/. A leftover wrong term from an automatic search (`a31*a30`) was still in the old source: check the math of any file with J_ or knob pins.
- Same kind of product, untested: 005530a0 (94.4), 005535c0 (52.4), 00559370 (83.8), 0056e4c0 (82.5, same inverse). Matched model: 00548c50.

## LESSONS: HAVOK WITH THE RTM COMPILER (Dec 22; 00b2bcf0 9.4 -> 100%, 00ae6150 9.1 -> 100%, 00aaf5b0 15.5 -> 98.9%, 00af6b00 5.6 -> 94.3%)
- x87 Havok code below 20%: first `// COMPILER: RTM` with `/O2 /Gy` (sometimes `/GS-`), then write the hkVector4/hkMatrix3 operations as `__forceinline` members. That alone gave most of the shape in all four. Then search the forms per block for the x87 operand order.
- File names are guesses: 00ae6150 is computeCentreAndCovariance (triangle list), 00aaf5b0 is setInBodySpace of the wheel constraint, 00af6b00 processes potential contacts.
- `and esp,-16` with only dead vectors -> `setZero` goes through a local `hkVector4 zero`. `mov esi,edx; sar esi,4`, then a reload -> write the result to the out reference first, then pass the reference (`numOut = ...; setSize(numOut);`).
- One swapped `fld` pair in a squared length -> `lengthSquared3` returns `dot3(*this)` or a named result. `fld; fchs; fadd` instead of `fsubr` -> `const double m = -x;` first.
- `jp` after `test ah,0x41` -> write the test as `<=` and swap the two arms. Shift then `test 1` for a flag -> helper returning `(x & 2) != 0`.
- Parameter arriving in edi -> `static __declspec(noinline)` plus a caller in the same file. `TlsGetValue` before the pointer to free is loaded -> deallocate helper taking `T* const&`.
- OPEN: 00aaf5b0 (four x87 multiplies with swapped operands), 00af6b00 (`ids` and the first shape buffer swap stack slots).
- RTM scan of 438 unfinished functions between 00a40000 and 00b60000 (Dec 22): fewer wrong instructions in 22, more in 55, no difference in 361. So it is a test, not a default. Better with RTM as they stand: 00a5d940 (50 -> 10 wrong, now 97.2%), 00a5eb70, 00a44010, 00b20630, 00aff990, 00b5f930, 00b10260, 00b2ca40, 00ae3db0, 00abf400, 00a60990, 00aa2c30, 00a72310, 00ab37e0, 00ad2d20, 00b226e0, 00a7ae00, 00ab5250, 00b5c8f0, 00afcd60, 00ae1060, 00ae6be0. With a body that is still wrong the test says little: repeat it once the structure fits.

## LESSONS: SPAWN POINT CHOOSER (Dec 22; 005f3f00 43.1 -> 100%)
- Handle lookup written as `return a == b ? (T*)e.obj : 0;`, not `if (a == b) return ...; return 0;` -> fixed all low stack slots and loop alignment (40 -> 99.7% with two smaller fixes). Not a general fix: tested alone on all 193 unfinished files with the other form (Dec 22), it changed 9 and helped one a little (006af7e0, 410 -> 385 wrong instructions). Try it only when low stack slots are shifted.
- One address-taken 4-byte local too far down the frame, everything else shifted by 4 -> one source reference is missing. Diagnose with a dead `x = 0` before the assignment; if the slots snap into place, look for the natural extra reference.
- Unknown inline helper types -> read the small functions just BEFORE the target: the out-of-line copies of its inline helpers are there, without direct callers (xref does not find them). Which destructor belongs to which stack object -> disassemble the unwind funclets: `lea ecx,[ebp-N]; jmp <destructor>`.
- `mov edi,eax; mov esi,eax; add eax,0xc; push eax; call Enter` -> `global->Lock(&iterator)`, a member that fills an out-parameter (005cac20). `movsd [slot],xmm0` kept across calls, then `cvtsd2ss` -> by-value `double Time()` getter, float conversion at the call.
- xmm0/xmm1 swapped in a compare -> `time + 5.0f < now`, not `now > time + 5.0f`. Final vector math -> `operator-` that fills a local Vec3 one component at a time.
- Padding before loops wrong in several places -> do not tune it, it follows from the slots.

## LESSONS: SCORING MATRIX PRODUCTS (Dec 22; 00968600 93.4 -> 95.9%, 0096ba50 still 83.1%)
- Compare products with EXACT stack offsets. Masked offsets hide swapped matrix elements (x and y exchanged in all 12) and report a wrong product as perfect.
- Terms swapped in whole rows -> wrong symbol count; here it repeats every 32 symbols, not 8, so scan dummies 0 to 31. A single `mulsd` role swapped -> accessor. Every small Vec3 temporary that gets split into floats counts as about 5 symbols, so `rows[k] = Vec3(...)` shifts it a lot.
- 4x3 product stored column by column -> plain `a[i][k] * b[k][j]` into an out parameter; matched models: 00554370, 004fac50, 00513690.
- OPEN: 00968600, each product alone reaches 11 wrong, never both (24 + 22 now). 0096ba50, last product only: the original adds x y z in column 0 and y x z in columns 1 and 2. The per-column search of 006bcc00 did not help in either. 0096c5f0 has the same helper, untested.

## LESSONS: FRAME MAPS (Dec 22; 005e4600 69.9 -> 98.8%)
- Byte score low although the instructions fit -> print a named frame map (value name to slot) for ours and the original (fm.py in matched/scratch/hard_aimap3/). It showed two variables sharing a slot while the score still read 42.9%.
- Frame 4 bytes short, an address-taken 4-byte local in a loop shares a slot with an outer float -> declare it before the loop and set it inside with a member call, `Id id; ... id.Set(0xfe);` (`id = Id(0xfe)` does not do it).
- `delta.z` and `advance.z` in the same slot -> ONE vector scaled in place, no second one. Contiguous 12-byte slots for interpolated points, ours scattered -> out-parameter helper `Along(o, p, d, t)` instead of a returned Vec3.
- One component of `v += d` with swapped operands can depend on how `d` was built earlier (constructor from three products against `*=`).
- OPEN: 005e4600, 17 instructions, only xmm order (LO.cpp in that folder has 10 wrong but permuted slots). 005e1de0, 3 instructions at 5e23e6: visible bodies of 005db8f0 and 005efdb0 do not help either.

## LESSONS: MESH COMPONENT BASIS (Dec 22; 006ad0f0 75.4 -> 100%, draws a PixelStorm mesh)
- `cvtss2sd` one step too early or late in every cross product, and operand order, statement order and symbol count do nothing -> a variable is REUSED in place (`up2.SetCross(right, d); up2.Normalize();`). Look for two locals whose components share stack slots.
- xmm roles wrong from the second of two normalizes to the end -> copy into the matrix row first, then normalize the row: `m.axes[1].Set(up2); m.axes[1].Normalize();` (82.7 -> 98.3%).
- Inverse translation where each matrix element is loaded just before its multiply -> one inline row helper with the translation as float arguments, `InverseTranslation(const Vec3& axis, float nx, float y, float z)`.
- One or two product roles left -> cross the helper forms of two distant blocks (by-value `SetCross` through `Set(x, y, z)` with each eye helper signature).
- A large search gives the same error count for every variant -> stop varying expressions, vary WHICH VARIABLE holds the result.
- `0.95` against `0.95f` gives the same code but different data: only constcheck.py shows it.

## LESSONS: PATH STEP COST (Dec 22; 006048d0 24.5 -> 100%, 3,957 bytes)
- `cvtss2sd xmm,[local]` right after a call that fills the local, ours `movss; cvtps2pd` -> visible `inline` body of that callee, even when noalias_sweep reports nothing (callee 00598270, `Angles::FromVector`: 24.4 -> 45.4%). Check every unfinished function that calls 00598270.
- x*x and y*y in swapped xmm registers in an inlined length, term order does nothing -> compute it on a copy (`const Vec3 v(*this);`) and choose the form per call site; once on a copy, term order does matter.
- `movss xmm0,[a.yaw]; movss [tmp],xmm0` before a call taking `const float&` -> by-value getter at the call, `F(a.Yaw(), b.Yaw())`; named float locals make the frame 4 bytes too large.
- 4-byte slots permuted in one block -> look at how OTHER blocks pass their temporaries (a shared `angle` local moved a slot elsewhere).
- Same length inlined many times -> about 150 random combinations of forms, errors per block averaged per parameter (`blk()` and `run()` in matched/scratch/hard_006048d0/): 98.7 -> 99.6% in two batches.
- Second run on the same list (28 more matches, 8 better): many of these files were copies of unrelated functions, so rewrite from the asm once the signature is known. Patterns:
  - `fld st(0); fmul [z]` against `fld [z]; fmul st,st(1)` -> `lengthSquared3` with by-value `X()*X()+Y()*Y()+Z()*Z()` (00b44d50, 00a67220). Rotated vector starting `fld [col1.x]; fld b1` -> load `b1` first, terms `a(r,c)*b` (00a953e0).
  - `shr eax,2; test al,1` around calls -> bitfield read into a bool local first (009da950); chains of `shr ebx,N; test bl,1` -> 1-bit bitfield struct copied by value (00a63760).
  - Cookie code in Havok buffer functions -> add `/GS-` (00b47970, 00b511d0). Two jump-table entries for one address -> case labels with an empty statement before `default:` (00b511d0).
  - `neg al; sbb eax,eax; neg eax; setne bl` -> `int hit = f() ? 1 : 0; return hit != 0;` (008e8270). `test; jne; xor eax,eax; jmp` -> `!d ? 0 : d->count` (00b971db). `div edi; mov edx,edi; cmp edx,ecx` -> block size through `const int&` (00a40ba0).
  - Uninitialized stack dwords copied around a loop compare -> real iterator whose `End()` sets only the item pointer (0098e540). Missing EH state before a list destructor's `clear` -> `clear() throw()` (008f5450).

## LESSONS: SYMBOL COUNTS IN BIG FUNCTIONS (Dec 22; 0047cea0 97.5 -> 100%, 8,368 bytes)
- One leaf of a product loaded in the wrong order against all leaves of the other operand -> its field symbol falls on the wrong side of a 32-symbol block border. Change the total count, also with code AFTER the spot. Two summed products swapped (`a*b + c*d`) with the roles right -> symbol count mod 32.
- What counts: used or self-assigned locals, by-value parameters and temporaries, once per inline expansion. A bare `float x;` does NOT count, so tests with bare declarations prove nothing. A function-level local counts the same wherever it stands.
- Shift by many: by-value parameters -> `const T&` (fewer), or used locals inside a helper called often (more).
- Order of work: leaf order first, then reach 100% with dummies as a diagnosis, then swap each dummy for a used local (one replaces about one). Fast scorer: sy.py in matched/scratch/hard_symbols/.
- The result is proven in bytes, not in wording: 0047cea0 still has a dead `w = 1.0f` in `Load()` and locals chosen by search (stated in its header).
- OPEN: 004c4340 99.5%, 12 instructions; its first product does react to symbols. The T/V loops still need `J_`: find their natural form first.

## LESSONS: HUD ICONS (Dec 22; 00905630 61.4 -> 100%, 00909bf0 66.6 -> 96.8%)
- Tail of the previous branch merged into a later one, whose registers are permuted -> not `const T& v = c ? a : B();` as an argument but an if/else with two full calls; cl merges them itself (00905630: 60.9 -> 99.3%).
- One `xorps` or load a slot too early or late and statement order does nothing -> rerun the noalias sweep once the file is ABOVE 99%: it then names the callee whose real body must be visible (early sweep: 61.4 -> 62.0, late: 100%).
- eax/ecx/edx rotated from a loop-count load to the end of the function -> nested getters, `obj->List()->Count()`. Player handle -> conversion operator, `Player* p = owner->player;`.
- `movsd xmm2,[last]; ucomisd`, then `subsd xmm0,xmm2` -> `double delta = last; if (delta == 0.0) dt = 0.0f; else { delta = clock->time - delta; dt = (float)delta; }` (00906b20).
- Color blends: start colour through `Color(c, alpha)`, blend through a constructor that takes both weights, `Color(from, to, t, 1 - t)`, no named `t` at the call.
- `addsd` swapped only in the y component -> scale, add and offset steps ALL through inline methods; one site alone does nothing.
- OPEN: 00909bf0, `location.y -= size.y` before the last text draw (`cvtps2pd` against `cvtss2sd` from memory).

## LESSONS: INLINED PLANE TRANSFORMS (Dec 22; 00542480 91.7 -> 92.6%, camera state copy, still open)
- `movss [out],x/y/z` and only then the load of `p.w` -> a helper writing through an `out` reference, not a returned Plane. Out-of-line model: 004f93d0.
- N identical inlined blocks -> compare the operand roles per block first (roles.py in matched/scratch/hard_00542480/). The same roles in every block of the original with drift in ours -> the helper's structure is wrong, not the order of its terms.
- Vector copied into float locals first -> cl ignores `v*m` against `m*v` and the order of the sums; only the order of the locals and the symbol count matter.
- Ours suddenly much shorter with an array copy broken -> inlining limit; `__forceinline` on the array's `operator=` cured it.
- OPEN: 92 rows. A form with 5 unused ints has 47; the flat helper (`float fx, fy, fz`, `.x` matrix access) fixes the copy loop.

## LESSONS: HAVOK CHAINS AND CHARACTER PROXY (Dec 22, RTM; 00b5c8f0 10.3 -> 100% updateManifold, 00ab5250 9.3 -> 98.9% buildJacobian)
- Below 15%: rewrite the body with the typed classes of a matched sibling (hkArray, hkLocalArray, hkThreadMemory; here 00b5ba00) and correct the callee signatures first. The RTM test only separates once the structure fits.
- `[index + data]` against `[data + index]` everywhere in one function -> not the indexing code: change the accessor style of the inlined vector helpers (`v(1)` or `v.y`, `getRotation()(r,c)`): 95.7 -> 98.5% (00ab5250).
- All registers rotated by one after some point -> add or remove ONE by-value inline getter on the argument just before it; reference getters and extra locals do nothing.
- `mov r,[m]; mov [m2],r` for a float copy in x87 code -> member wrapped in a struct (`hkPadSpu<hkReal>`), default assignment. Fields zeroed right after a big `rep movsd` -> the copy's own pointer members are cleared.
- `lea ebp,[ebx-0x18]` next to `[ebx+4]` in one loop -> `arr[i]` throughout, no named element reference. Reload order at the exit of an unrolled copy loop -> assign `m_size` directly.
- `fcomp qword [double constant]` -> float constant (`< 0.1f`). HK_REAL_MAX is `3.40282e+38f`.
- OPEN: 00ab5250, 8 rows (0xab5387 and 0xab5927). Relatives with shared callees: 00ac0370 (ball socket chain), 00ab0f00 (stiff spring chain).

## LESSONS: CONNECTION MIGRATION (Dec 22; 006501c0 52.6 -> 58.9%, but wrong instructions 94 -> 7; frame and slots right)
- `lea reg,[reg2-7]` where ours has `mov reg,imm`, scratch registers rotated afterwards -> the file wrongly has `// COMPILER: RTM`; this one is SP1.
- Const-reference temporaries in the wrong slots, or a frame 8 bytes too small -> the parameter is a small class with an int constructor, not `const int&`. A stored but unused `mov [slot],reg; mov [slot+4],0` -> 64-bit time class with field writes, bound to a const reference.
- eax/ecx/edx rotated after a message constructor -> read the sender into a local and pass the local. Extra or missing `setne al; test al,al` after an inlined loop helper -> end it with `bool result = false; if (ready) result = true; return result;`.
- OPEN: one zero register (`xor ebp,ebp` loaded at 18 and 324 in the original, shared in ours); the rest is padding that follows from it.

## LESSONS: VECTOR SUMS AT THE CALL SITE (Dec 22; 005e4600 98.8 -> 100%, 005e1de0 99.9 -> 100%, 006dd8d0 90.8 -> 100%)
- One component of an inlined `v += d` has swapped operands and nothing inside `operator+=` helps -> write the three additions at the call site and mix direct fields with getters: `point.x += advance.x; point.y += advance.Y(); point.z += advance.Z();` (8 combinations; 005e1de0, after 1,800 failed variants of other kinds).
- x*x and y*y swapped in a length and no form of the length helps -> two locals are really one: build the difference in the copied end point, `Vec3 delta(to.pos); delta.y += height; delta -= point;`.
- One component of a normalize differs -> that one gets its own `1.0f / length` through a by-value float helper, the others a named inverse.
- `a - b - c` on vectors with loads and `cvtps2pd` interleaved differently -> copy, then two `-=`.
- Several inlined matrix products each slightly off -> give EVERY call its own form (accessor, by value/reference/floats, output style, term order), count errors per block, random sample of 400, then a genetic search: dg.py and dev.py in matched/scratch/hard_aimap4/ (90.8 -> 98.7%).
- FORM FOR THE EMITTER SIBLINGS 006db8a0, 006dcbc0, 006de760, 006df570 (untested there; fix wrong math first): `TransformPoint(Vec3& out, float x, float y, float z)` with rows `up[0]*y + right[0]*x + forward[0]*z + pos[0]` through `const float& operator[]`; world transforms `Transform(Vec3& out, Vec3 v)` with direct fields in x y z order; `Vec3 source = ctx->origin->pos;`; `Vec3 delta = world.pos; delta -= ctx->offset; delta -= origin;`; direction through the local matrix by value with matrix getters and three `const float` results; `Vec3& velocity = out->velocity; world.Rotate(velocity, temp); out->pos.AddScaled(velocity, ctx->dt * t);` with vector getters in AddScaled. Source: matched/006dd8d0_*.cpp.

## LESSONS: LOAD NOT REUSED (Dec 22; 00638400 73.2 -> 100%, plus 006300b0, 0062ffe0, 0053a530, 005d9170; 00666560 89.2 -> 99.9%)
- `cmp r,[m]; je; cmp [m],imm`, or `cmp [m],0; je; mov r,[m]`, memory read twice where ours keeps it in a register -> read ONE of the two through a `T* __restrict` local: `const unsigned* __restrict c = &cur; if (Valid() && *c != found)`. It must be a local of the function itself, not a parameter of an inline helper. `volatile` is wrong here (it always gives `mov r,[m]; cmp`). Quick test: `_ReadWriteBarrier()` between the reads gives the same code. The bytes are proven, the wording may not be the original.
- Registers rotated only around two table lookups in log arguments -> an inline `Name(type)` helper at every lookup.
- Registers rotated after a retry loop whose retry block stands before the error block -> success condition first, the error in the `else`.
- Both loads before both stores in an 8-byte member copy -> by-value setter parameter.
- OPEN: 00744e10 and 00744e70 (one extra `add ecx,0x10`); 00666560, 2 instructions (Format() should be void as in 00663980, then 1 and -1 swap ebx/ebp).

## LESSONS: PIXELSTORM COMPONENT LOOPS (Dec 22; 006c38b0 87.2 -> 97.5%, 006c6b60 78.6 -> 93.7%, both exact size)
- `mov eax,[n]; push eax; sub eax,[i]; push eax` in a loop, ours keeps a second countdown -> the parameter that receives `n - i` is `unsigned short`.
- Stride `movzx` between the load of `i` and `add eax,1` -> `for (...; ++i, p += stride)`.
- Eye position nearly right, operand order does nothing -> named references before it: `const Frame* frame = ...; const Frame& f = *frame; const Vec3& pos = f.pos;` (26 wrong instructions without them).
- Only eax/ecx/edx rotated from one block on -> they are handed out in turn, and a block that was later merged away can shift them: test the same statement in both arms and compare the register order (tr.py in matched/scratch/hard_comp13/), not the score.
- OPEN: 006c38b0, rotation in the 0x38 lookup and the particle loop, each solved alone, not together. 006c6b60, esi and edi swapped (64-bit handle compare) and the eye position.

## LESSONS: HIT PUSH (Dec 22; 008eba60 90.4 -> 100%)
- Operand or conversion order wrong in an inlined normalize and no form of the normalize helps -> change the inline COMPARE just before it: `Near(float a, float b, float e)` by value, arguments read through getters (57 -> 98%).
- `mulsd` roles wrong in a blend and term order does nothing -> read the slots of both factors: the source FORMULA may be wrong (here `(1-t)*t + a*b` instead of `(1-t)*a + t*b`; the byte score hid it).
- 12-byte vector stored to its own slot and never read, frame too small without it -> `const Vec3& axis = m.Forward();`, a by-value getter bound to a reference. A struct that only groups locals to get their slots right is a sign of this.
- Last product role and conversion order -> `operator-` that fills a local Vec3 one component at a time instead of returning `Vec3(...)` (also 005f3f00).
- Find the block that matters: used dummy ints 0 to 31, each block scored separately; then look for the natural form.
- OPEN: 008ee680 (76.9%). Its clamp is a plain `if (count > 50) count = 50;` whose local lost its register; one extra use of `this` in the second loop makes clamp and slots exact, but no natural source for it is known. Drafts with 38 wrong instructions (was 64) in matched/scratch/hard_reg2/.
- Same recipe, next three (RTM, `/O2 /Gy`): 00ab0f00 4.4 -> 100% (stiff spring chain, types of 00ab5250), 00b2ca40 13.3 -> 97.9% (planar hull around points), 00b10260 3.6 -> 11.3% but only 96 of 1,011 instructions wrong (which contact point to drop).
  - `fld y; fld x; fld z; fld st(2); fmulp st(3)` in a length -> named copies `const hkReal a = x, b = y, c = z;`. `fmul st(n),st` against `fld st(0); fmulp` in mul4 -> named copy of the factor.
  - eax/ecx/edx rotated by one inside a loop -> by-value getter for the argument of the last call BEFORE the loop (83 -> 7 wrong rows).
  - `mov eax,[size]; mov ebx,eax; add eax,1; shl ebx,4; add ebx,[data]` -> `return m_data[m_size++]`. `fstp [arr]; fld [arr]` -> store to the array, then read it back.
  - Swapped operands in `plane.dot3(c)` -> declare the vector before the loop, use it through a named reference. Base point kept on the x87 stack across an unrolled loop -> `const hkVector4& p = arr[k].getPosition();` before the loop.
  - Frame 0x10 too small with all variables there -> declare the later variable before the test that last reads the earlier one.
  - OPEN: 00b2ca40, esi/edi swapped in the first 260 instructions. 00b10260, ours keeps the constant 1 in ebx. Notes: matched/scratch/hard_havokrtm4/.
- Next six (none exact yet): 00aaf130 70.0 -> 99.7% and 00aaf5b0 99.1% (wheel constraint setInWorldSpace / setInBodySpace), 00a7ae00 11.6 -> 79.7% (capsule against capsule; SP1, `/GS-`), 00b226e0 5.8 -> 74.7% (axis sweep castAabb), 00a72310 5.3 -> 19.2% (BvTree stream agent processCollision, about 20 rows wrong with slots masked), 00af6b00 95.4%.
  - Integer `mov` copy of a vector parameter -> implicit copy constructor `hkVector4 a(b);`. `const hkCdBody&` references used throughout the agent function (00a7ae00).
  - `shr r,7; movzx` on four registers, w stored early -> per component `t = q[k]; t = t >> 7; t = hkUint16(t);`, then store out[3], out[0], out[1], out[2]. `mov cx,[p]; cmp cx,[p+step]; lea; mov [slot]` -> `ptr[i] = p + step; while (value == ptr[i]->m_value)` (00b226e0).
  - `mov byte [slot],0` before an `n > 1` test -> default argument `hkLess()` of an inline `hkSort`. `lea edx,[n+0x20]; and -16` -> the `+ 16` inside hkAllocateStack. `this` loaded before the other parameters -> store the member first.
  - RTM mostly ignores operand order in three-term sums; grouping `a + (b + c)` matters. `fcom; test 41; je` clamps -> plain `a < b ? a : b`.
  - OPEN: slot order in 00a7ae00, 00a72310, 00af6b00; `toFloat(hkReal)` in 00b226e0 is a stand-in, not known wording.

## LESSONS: CALLERS OF Angles::FromVector (Dec 22; 005ea290, 005c0020, 005fb910, 00868bd0, 007748d0 -> 100%; 0083f080 59.0 -> 94.6%, 0081e8b0 54.8 -> 93.6%, 00802990 65.5 -> 85.9%)
- The visible inline body of 00598270 alone solved 005ea290; use the REAL body of a callee, a stand-in left two slots swapped (005fb910).
- Position loaded before `dest.x`, registers rotated -> subtract directly, no named copy (005c0020). x/y swapped in an inlined length -> length on a copy, y first (00868bd0).
- `push edi` too early or late around an early return -> operand passing of `operator-`: left by reference, right by value; return forms did nothing (007748d0). `const float&` argument temporaries in the wrong order -> by-value getters passed to a `const float&` wrapper.
- `lea eax,[edi-5]` producing the constant 1 -> SP1, not RTM (007748d0).
- Two swapped xmm registers in a float compare -> flip it, `a > b` for `b < a`. Frame one Vec3 too large -> declare the out Vec3 inside each block.
- 0083f080, 0081e8b0 and 00802990 are MATCHes since; 007d6dd0 98.4% (see BOT STATES AND FACING below).

## LESSONS: HUD MENUS AND MARKERS (Dec 22; 00911a70 91.4 -> 100%, 0090b180 63.4 -> 100%, 0079d730 79.3 -> 100%)
- Selected value or pointer followed by arithmetic (`sprite = alt ? b : a`), frame 16 bytes too large -> compute the results in BOTH arms of an if/else; cl merges them itself (0090b180). Same idea: assign the target in every arm instead of adjusting a temporary and copying it (0079d730, 96.8 -> 99.9%).
- Counter and byte offset swapped (ebx/edi), early `test reg,reg` loop guard, a 4-byte local in the wrong slot -> a named float passed to several alternative calls: write the expression inside every call (00911a70, 91.4 -> 99.6%).
- `mov al,[m]; test al,al; je; cmp [a],0; jmp; cmp [b],0; je` with one exit -> `bool f = m; if ((f && !a) || (!f && !b)) return;` (0079d730, 79 -> 95.4%).
- Inlined vector size with `mov eax,edx`, ours ecx -> `first == 0 ? 0 : last - first`, not `first ? last - first : 0`.
- Only one product in a series has swapped operands -> mix `operator*` and the component constructor across ALL neighbouring products. Spilled fields 12 bytes apart high in the frame -> unaligned 12-byte Vec3.
- An `xorps` for 0.0f far above the test -> initialize the variable, then a single `if`, no `else x = 0`. Two equal stores in reversed order after merged branches -> put the second one in each branch as well.
- Sweep over all unfinished functions for this pattern (Dec 22): 26 more matches, 2 better. Forms:
  - TRY THE NATURAL FORM FIRST: `cmp [t+i*4],0; je; mov r,[t+i*4]` -> inline helper taking `const Vec& v` whose `operator[]` returns `T* const&`, used twice: `if (v[i] != 0) return v[i]->x;` (00744dc0, 00744ce0, 00744e10, 00744e70; no restrict, and the extra `add ecx,0x10` is gone).
  - Handle read once for the index and again after the table entry -> `static __forceinline T* Lookup(const unsigned& h) { return Resolve(&g_HandleTable[h & 0xffff], h); }`, Resolve also with `const unsigned&` (00615b30, 00526ae0).
  - Array growth `cmp n,[cap]; jle; mov m,[max]; cmp m,[cap]` -> `const int* __restrict held = &cap; if (n > *held)`, old count saved before the compare (00501420, 006ae5c0, 00728c10, 004ba2d0). With ebx/ebp swapped -> store the capacity once AFTER the if/else (00455770, 00551a70, 00557f00). Reverse case, original reads once -> read into a local and pass it to the inline Resize (00707560).
  - `mov ecx,[p+4]; mov edx,[p]; push ecx; push edx` -> 8-byte struct by value (009bd7f0, 009bd8c0). Float constant stored, reloaded, pushed -> 4-byte struct by value. Byte local in a dead parameter's slot, result tested with `cmp byte [eax],0` -> hkBool by value (00a4c050).
  - Load delayed until after a constructor's stores -> read it through the new object, `local.m_parent->m_shapeKey` (00a92ea0). `lea end,[base+4*eax]` with an extra copy of base -> begin()/end() members (00a8b190).
  - OPEN: 009bd6f0 89.2% (ebx/edi), 00845dc0 98.7% (which two negated tails are merged), 007d5a60, 00866780.

## LESSONS: NAME THE FIRST PRODUCT (Dec 22; 00521270 91.4 -> 100%, 00612c70 91.9 -> 100%, 004ae8f0 85.3 -> 100%)
- Two products of a sum in the wrong order (`a*b + c*d`), and term order, accessors and symbol count do nothing -> name the product that must come first: `const double first = (double)p.x * m[0]; out = first + ...`. Solved the last blocks of 00521270 (99.0 -> 100) and 00612c70 (99.8 -> 100).
- Struct fields kept in registers on the path without a call, reloaded after a call on the other -> ALL callees that take the struct have visible bodies; test noalias on all of them together (one alone did nothing). Such a body must use the struct assignment of the matched callee file (00612c70).
- `push esi` in the prologue where ours pushes it later -> an earlier branch returns early with its own copy of the tail (004ae8f0, 87.3 -> 100%).
- xmm0/xmm1 swapped through a range test and a division -> a named local for the field used in both. Inlined clamp with wrong registers -> choose by value or `const float&` separately per call site.
- `mov [slot],0` before a search loop, `mov ecx,[slot]` after it -> `T* p = 0;` first, assigned only when found. An id reloaded in every step of a search loop -> `Find(Id id)` with a small id class by value and `operator==`, not volatile.
- Genetic search stuck on one score -> keep at most 2 or 3 candidates per identical score, then widen the choices (accessors of the EARLIER product, one column on its own): e12.py to e24.py in matched/scratch/hard_trans3/.

## LESSONS: TRIANGLE INERTIA AND POWERED CHAIN (Dec 22; 00b61490 6.5 -> 14.0% with 3 of 973 instructions wrong when stack offsets are masked; 00bf5d30 3.9 -> 27.4%; both RTM, /O2 /Gy /GS-)
- x87 keeps the wrong one of two values on the stack while the term order is right -> do not permute terms (hundreds of orders gave nothing); switch each vector helper, `operator=` included, between `.x` and `(i)` (00b61490, 42 wrong to 0).
- Cleanup of a local inplace array missing in ours -> write `~hkInplaceArray() {}` explicitly. `mov [data]; mov [cap]; mov [size],6` -> `hkInplaceArray<T,6> a; a.setSize(6);`, not `a(6)`.
- `lea` chains over a buffer behind a header -> getters that call each other: `getB(n) { return (B*)(getA(n) + n); }` (00bf5d30, setup 57 wrong to 1).
- 00bf5d30 is the solver step of a powered chain; its callers 00bf6bb0, 00bfc200, 00c02460, 00c0c220 and 00c11850 (all at or below 9%) can take its types.
- 00b61490 is a MATCH since: its frame was 0x10 too big because a callee body was missing (see VISIBLE CALLEE FIRST below). OPEN: 00bf5d30, registers of the final loop.
- Scoring many variants at once: sink.compile_many picks the compiler per file, but takes ONE flag list for the whole call. Group variants by their `// FLAGS:` line first (evalmany in some scratch lib.py files takes the flags of the first variant).

## LESSONS: TONEMAP BLEND (Dec 22; 00569740 74.0 -> 94.8%, exact size; it is TonemapEvent::Blend, not a pose blend)
- First argument slot reused for a call result and `sub esp` placed first -> a new local for the result, not `t = f(t)`. One weight local per section instead of one reused `w`.
- `movss [d.x]` before `s.y` is loaded, from different base pointers -> in-place helper `(Vec3& d, const Vec3& b, t)`, not a returned struct. A separate parameter for the value being overwritten made four of ten calls impossible: test the parameter list before the helper body.
- Product order wrong only at scattered calls -> for DIAGNOSIS put k dummy locals into the helper of one early call and tabulate which offsets make each later call right (repeats every 8 to 16 symbols): t1.py, t2.py in matched/scratch/hard_00569740/. For a call no helper form fixes, take about 1,500 random samples and compare how often each named member reference appears among the hits (e1.py, e4.py).
- One cl call with 100 files and full UNC paths hung for 8 minutes; 45 files per call was fine.
- OPEN: 37 differing lines, all product order; the named references are a stand-in for about 9 function-level symbols whose origin is unknown. No further gain from about 8,300 variants.

## LESSONS: FIVE NETWORKING FUNCTIONS (Dec 22; 0065a9c0 83.6, 00656fa0 82.7, 00860050 80.4, 0064a0c0 71.0, 0064e270 67.0 -> all 100%)
- FIRST check member offsets and constants for wrong numbers: 0064e270 (`Record` is 0xb8 bytes, not 0xb4) and 00860050 (`> 28` was `> 0`) both had some.
- eax/ecx/edx rotated by one from some point to the end -> a by-value getter on the FIRST load where it starts (0064e270, 59 -> 98.6% from one getter). Call tails in if/else arms not merged as in the original is usually the same rotation.
- A slot not shared although its scope ended, and it is passed by reference to a callee -> give that callee a visible `__declspec(noinline)` body (0064e270, 00656fa0, 00860050). Separate slots everywhere -> look for a missing `volatile`: one volatile access, even in an inlined helper, turned off slot sharing for the whole function (00860050, 0085f1e0).
- `cmp 4; jne; BLOCK; cmp 5; je BLOCK` with a backwards jump -> two `else if` arms with the same body, not `||`.
- 8-byte member read before the destination address -> pass the pair by value through a getter (0064a0c0, 73.7 -> 89.7%). `mov eax,[mem]; mov ecx,[stack]; lea ebx,[ecx+eax]` -> both operands in named locals.
- Vtable pointer kept across nested calls and the slot loaded late -> name one pointer argument (0065a9c0). `mov r,[cfg]; mov r,[r+20c]; cmp [log+8],r` -> `volatile int` threshold (00656fa0).
- Iterator field in a register across virtual calls, stored back after the loop -> visible body of the function that fills the iterator. `mov ecx,eax; mov ecx,[ecx]; add eax,4` -> `T*& Next() { return *cur++; }`. Only permuted slots left -> one shared `int i` for all loops (00860050, 97.5 -> 99.9%).
- Untried relatives: 0064a020 88.5%, 00649b90 88.3%, 00647e70 88.2%.

## LESSONS: LIGHT MOVED AND RENDER ITEM (Dec 22; 007a7750 27.3 -> 100%, 00559370 83.8 -> 99.5%)
- Value kept in xmm across stores through a pointer, ours reloads it -> visible bodies of ALL callees that get the local's address, small ones like LengthSquared too; two of three changed nothing (007a7750).
- Lock-release code duplicated at several exits is not necessarily `return`s: try plain if/else first, cl copies it itself.
- `or dl,cl` chains, ours `or al,bl; mov dl,al` -> start with `changed = false` and use `|=` for the first one too. A constant loaded before the first operand, xmm numbers rotated far away -> name the constant, `float half = g_half;`.
- `shr al; and al,1; jne` where ours has `test cl,1` -> bool helper with `if (cond) return Test(9); return false;`, not `&&`.
- `mov eax,[esi]; mov edx,[eax+N]; lea ecx; push ecx`, ours edx/eax -> inline setter for the member store before the previous call (00559370).
- Inlined 4x3 * 4x4 product stuck at 12 or 13 of 16 elements -> vary the accessor per TERM, not per element (96.7 -> 99.5%); p16.py, p20.py, evo20.py in matched/scratch/hard_lights/. Check indexes first: the old source read outside the matrix.
- OPEN: 00559370, operands of `a[0][1] * b[1][2]` swapped (3 instructions). Untried relatives: 005530a0, 005535c0, 0056e4c0.

## LESSONS: TRACK SAMPLE AND MINION SUMMON (Dec 22; 007fa350 85.3 -> 100%, 0087aba0 75.3 -> 100%)
- Products wrong whatever their own accessors are -> change how the matrix was WRITTEN before them: `m[r][c] =` through `operator[]` against `m[r].x =` (007fa350). Use natural x, y, z terms first.
- Two products in if/else -> fix the first, search the second's accessors, then the first's again with the second fixed. sim.py and lib2.py in matched/scratch/hard_trans2/ turn the xmm code into strings like `14*m9c+10*m90+18*m18`, which separates term order from mulsd roles.
- Holes of 4 and 12 bytes in an `and esp,-16` frame, handle copies at 8-aligned slots -> `__declspec(align(8))` on the volatile handle copy, and remove a wrong `align(16)` elsewhere (0087aba0, all slots at once).
- `mov eax,[obj+N]; cmp eax,[g]; jne; mov ecx,[obj+N+4]; cmp ecx,[g+4]`, ours loads the global first -> compare as one `__int64`; an earlier lesson says the reverse, test both.
- xmm0/xmm1 swapped through a whole block after a branch chain -> swap the two statements in the last branch. `pos + r` role wrong only in x -> name the rotated vector and add per component.

## LESSONS: SIX NEAR-MISSES (Dec 22; 00802990 85.9 and 00878e90 99.3 -> 100%; 0043f410 90.1 -> 99.7, 00891090 91.5 -> 96.1, 0068bc90 90.5 -> 91.8, 008cc4e0 92.6 with 34 instead of 38 wrong)
- One load too early in a file above 99% -> `noalias_sweep.py --singles` first, then make the named callee's body visible, even one that is not a full match itself (00878e90, 005294e0). noalias on one callee does nothing -> try pairs (0043f410).
- `cvtss2sd xmm,[local]` = the local does not escape, `movss; cvtps2pd` = it does. Decide per variable. Escaping locals seem to get slots first (00802990; its noalias on six callees is a guess).
- `lea ecx,[this+list]` before a member store, value stored after the pushes -> real `std::list::push_back` (008cc4e0). mulsd roles wrong in an inlined normalize -> build the vector with a returning `operator-` (00891090).
- OPEN: 0043f410, slot of `help` in two blocks; 00891090, stack slots only; 008cc4e0, roles in one cross product; 0068bc90, `lea ecx,[result]` hoisted above `if (!winner)`.

## LESSONS: WORLD STEP, DEVICE AND SCOREBOARD (Dec 22; 0060f9a0 71.9, 008ce490 81.4, 00546fa0 85.0 -> 100%; 0075fac0 85.2 -> 88.1%)
- eax/ecx/edx rotated in a function that fills `out` -> it returns `out` (00546fa0, 85 -> 99%). Only one column of a 4x4 product wrong -> rows are a small struct with `operator[]`.
- Dead stores to a struct high in the frame -> write through a reference to the local, not `volatile` (which puts it low). Iterator at a slot that is not a multiple of 8 -> no `align(8)` on it (0060f9a0).
- `cmp [obj+N],0`, a long inline copy, then `je`, pointer read again for the calls -> read it into a local through a `T* __restrict` before the copy.
- `mov esi,[esi+N]; mov edx,[esi]; mov ecx,esi` against `mov ecx,[esi+N]; mov edx,[ecx]` -> name the result: `const T& t = p->Get(); x = t;` (0060f9a0, 75 -> 100%).
- Last component of a vector member stays in a register for the length, x and y reloaded -> `Vec3& vel = member;` for the whole block plus `operator[]` in the small vector methods (008ce490). `add eax,-6; cmp eax,1; ja` -> `switch` with two cases.
- Errors per block can mislead when blocks shift: score one window between two anchor instructions plus a short load/store signature (v12.py, ga.py in matched/scratch/hard_game4/).
- Wrong indices and offsets again hid behind the score: 00546fa0 (`b[20]`), 0075fac0 (0xc0 for 0xbb8). OPEN: 0075fac0, ours keeps a shared zero in esi.

## LESSONS: JUMP TABLES AND ONE BY-VALUE READ (Dec 22; 0098a5d0 91.3, 0095a400 85.1, 0092a1b0 99.2 -> 100%)
- Zero kept in a callee-saved register all over the function, the original uses immediates -> the cause can be ONE unrelated by-value read. Probe: `template<class T> __forceinline T Val(T x)`, wrap each value read one at a time, compile all: 165 variants, exactly one hit (0092a1b0, `End() - Begin()` with by-value iterators; a10.py in matched/scratch/hard_near4/). Try it on any file stuck above 98%, and on 0075fac0.
- Jump table entries point to the wrong one of several identical blocks -> wrong case ORDER: cl hands out eax/ecx/edx in turn per case and merges only cases with the same register. Decode the table per case value and search the order by register (0098a5d0, com.py). check.py can print 99.9% from two swapped index bytes: trust only the word MATCH.
- mulsd roles wrong in a whole inlined cross product, and nothing else helps -> name one operand with a `const T&` just before the call, then search the blocks after it again (0095a400).
- An extra EH state from an explicit destructor call in `operator=` -> use a plain `Release()` (0092a1b0).
- OPEN: 0066f4c0 84.5%, 13 rows plus slots; `unsigned index = id.Low() & 127; return done[index] != 0;` in Done() fixes one of them (inst4.py). Frame 0x94 instead of 0x9c: two StringBuffers share slots with spilled temporaries.

## OPEN LEADS: 004c7090 98.0%, 006b4740 99.6%, 005ee850 99.9% (Dec 22, no gain in this run)
- 005ee850: 005efdb0 (ToOctant) is a MATCH since Dec 22, but its real visible body does NOT help here (329 other rows go wrong): the original did not see through it. Also no effect: noalias or throw() per callee, 400 random combinations of 34 small rewrites. Notes: matched/scratch/hard_octant/notes.md.
- 004c7090: symbol counts matter here. T loop head right with 11 to 33 used function-level locals; V loop flips get easy with `Vec4 m; m = Blend(a,b,w); m *= factor; v[..] = m;`, but elements 1, 2 and 3 were never right together. Bare declarations do nothing.
- 006b4740: used locals (0 to 99), about 80 Handle/Ref constructor forms and wrappers around Spawn do not move the two slots.
- Flips that ignore function-level counts -> try another structure first (named result plus `*=`), then scan the counts again. Locals in per-element helpers move the elements against each other.

## LESSONS: NINE SMALLER HAVOK FUNCTIONS (Dec 22; 00ab37e0 22.3, 00a5eb70 9.2, 00ad2d20 18.3, 00a44010 10.1, 00aa2c30 5.6, 00a60990 5.3, 00b5f930 9.8 -> all 100%; 00b20630 51.5 and 00abf400 8.7 -> 98.9%)
- `fst qword [slot]` right after `fld [mem]`, `fld qword` after the sqrt call -> x, y, z copied into `const double` locals, the 1/length factor in a double too (00b5f930). Same pattern, unsolved: 00ae4e60, 00b383a0.
- `[esi]` reloaded after a store -> store through a loop, `(*this)(i) = d[i] * r`. `fdivp` instead of a divide by a memory temp -> load the elements into named locals first (00b5f930).
- `fcomp st(1); test ah,5; jp` in a "find largest" -> one reused `entry` variable and `if (entry > largest)`.
- `movzx ebx,word; mov word [slot],bx; mov [slot],bh; mov [slot+1],bl` -> 16-bit swap through a union, writing `v >> 8` and `v` (00a60990).
- 16-byte stack blocks that must not share slots -> lo and hi in one struct. Unused w computed or not -> read the bits per component, `*(const hkUint32*)&u.x` (00b20630).
- `fsub [mem]` twice instead of a kept load -> repeat `spheres[index]` in each call. `or eax,-1; cmp` -> `if (best == -1) return -1;` (00a5eb70).
- Tail-merged identical switch cases still count for register choice -> write them separately; a `goto` back into the dispatch is the invalid-type case (00ad2d20).
- `or [ecx+eax],1` -> `unsigned char* const flags`, then `flags[i] |= 1` (00a44010). Load moved above a store -> `__restrict` on the destination; `cmp ebp,edx` against zero -> declare the mask before the counter (00aa2c30). Members zeroed before the derived vtable store -> a base-class constructor does it (00ab37e0).
- OPEN: 00b20630, 3 small spots (first x addition, load of `lo.y`, bit-field pointer reload); 00abf400, one swapped product pair. Ideas in matched/scratch/hard_havok7/notes.md.

## LESSONS: BOX TEST AND BOX AGAINST BOX (Dec 22; 00ae6be0 6.5 -> 100%, 00afcd60 4.3 -> 99.4%; both RTM)
- `[eax+edx]` against `[edx+eax]` in an inlined scale -> `(*this)(i) *= rs` instead of `x *= rs` (00ae6be0).
- Rotation copied with fld/fstp but translation with mov -> per-column `hkMatrix3` copy constructor plus the implicit `hkVector4` copy. Test loop with one exit -> one combined `if (...) continue; return false;`.
- `fld [a]; fadd [b]` swapped only on `.x` -> write the x line as `x = a.x + b.x`, the others as `(*this)(i) = a(i) + b(i)` (00afcd60).
- Compare mask: `(a.x < x) ? 8 : 0 | ...`. Squared columns: copy first, then square in place. Declare vectors inside each block.
- Only x87 operand or term order left -> for DIAGNOSIS add 0 to 16 dummy vectors; a count with 0 wrong rows means the logic is right and an inlined helper or local is missing.
- A few bytes of size difference can drop check.py from 99% to 25%: compare instruction rows as well.
- OPEN: 00afcd60, 18 of 1190 instructions (four swapped `fld [esi+60]; fmul`, one `len.x` sum); next idea: a matched Havok function with the same edge code, or a real helper that declares an hkVector4.

## LESSONS: TRACER AND FOOT PLACEMENT (Dec 22; 006b7470 45.0 -> 100%, 00bd4340 25.7 -> 71.1%)
- Everything after two computed points is wrong although their math is right -> fill them with an out-parameter member, `p.PointOnRay(start, dir, t)`, not inline components or operators (006b7470, 95.5 -> 100%).
- One origin component in the wrong xmm register, reloaded differently -> copy the member vector first, `const Vec3 start = origin;`. `length` in xmm5 instead of xmm1 before a clamp -> compute the clamp before copying the direction. Two normalizes in different branches -> choose the form of each separately (006b7470).
- Inlined helper temporaries share slots with function-level vectors in the original, not in ours -> declare those vectors in an inner block that starts after the helper call (00bd4340).
- `jne L; mov r,[arg]; jmp X+n`, with the same load before a later `jne` -> the shared code is written in both branches and cl merged the tails.
- Quaternion rotation in SSE2 Havok code -> take the helpers from the matched 00b3c240 (looped `addMul4` there, unrolled `addMul` elsewhere). UNTRIED: 00bd4f80 (28.5%) still has the old helper.
- OPEN: 00bd4340, 35 of its instructions wrong with offsets masked; duplicate the miss code in both branches and find what keeps `surface.w` in memory (matched/scratch/hard_ik/notes.md).

## LESSONS: MATRIX PRODUCTS, THIRD TRY (Dec 22; 0096ba50 83.1 -> 94.9%, 00968600 95.9 -> 97.4%, 00542480 92.6% unchanged)
- Roles or registers wrong in the LAST of two matrix products -> vary the accessors of the EARLIER product, even if it is already exact. Its own rows get worse at first, so score the blocks separately (0096ba50: 32 wrong rows to 0 or 1 in one column from by-value `Get()` in the first product).
- x and y terms swapped in all rows of a product -> name the first product of every element, `const double f = (double)a[i][0] * b[0].x;`, then search the earlier product again (00968600, 24 -> 11 rows).
- Three quaternion slots rotated and one should reuse a dead vector's slot -> an inner scope for that one (00968600). Always retest a search winner without its unused locals (00542480: 93.2% falls to 19.9%).
- OPEN, matched/scratch/hard_retry3/notes.md: 00968600, continue from cand_68_1.cpp (96.7% but only 19 wrong rows); 0096ba50, 60 rows; 00542480, a natural replacement for two dead pointers in `Invert`.

## LESSONS: OCTANT, POINT VELOCITY AND SLOTS (Dec 22; 005efdb0 50.5, 008c95e0 92.2, 0064a020 88.5 -> 100%)
- ecx or an xmm constant kept across calls to a small function that is also inlined once in the same caller -> put its real body in the file as a PLAIN function, not `inline` (005efdb0; with `inline` back to 50.5%).
- `movss [out+c],xmm1` followed by a reload of `[out]`, ours reloads first -> inline vector members, `out.SetCross(ang, d); out.Add(lin);`, not component statements (008c95e0).
- Loop pointer biased to the wrong member -> cl picks the member in the MIDDLE of the list of references, in statement order. An `__int64` member written in one go counts once, two dwords count twice: try 64-bit members for id and time pairs (0064a020).
- `mov eax,[global]; add eax,[esi+N]`, ours loads the member first -> start a 64-bit value from the global, then `t.low += member`.
- Class with `__int64` members and an explicit virtual function -> cl pads after the vtable pointer and all offsets shift; use `char pad_0[...]` for the outer class.

## LESSONS: VISIBLE CALLEE FIRST, MOTOR RELEASE (Dec 22; 00b61490 14.0 -> 100%, 00bed6f0 5.2 -> 99.3%)
- Frame too big, and an address-passed vector will not share a slot with a later object -> test `__declspec(noalias)` on each callee, then include the real body as `inline`. Do this BEFORE any scope search (00b61490: body of 00b5ee10, 100% at once).
- `fld s; fld [x]; fmul st,st(1)` where ours has `fld [x]; fld s; fld st(0); fmulp st(2); fxch` -> `const double r = s; x = (hkReal)(x * r);` (00bed6f0). Same pattern, UNTRIED: 00afe920, 00b69fb0, 00b6f190, 00bdd160, 00bdda70, 00be6010, 00bee170, 00c1f810.
- Vector components kept on the x87 stack across two products -> one shared `const double jx = v.x;` per component. `fstp [slot]` of a float, `fld [slot]` much later -> read the local through a pointer.
- Compare operands follow source order, unlike products: `fcom st(1); test ah,1; je` -> `a <= b`; `test ah,0x41; jp` -> `a >= b`.
- Struct copy with `fld/fstp` instead of `rep movsd` -> componentwise `operator=`; `mov` copy of the same type -> copy constructor. Matrix zeros in rising offset order -> `set(0,0,0,0)` per column; falling -> `x = y = z = w = 0`.
- Base pointer and `j*0x14` kept separate in a loop -> write the row computation directly in the loop, an inline function merges them. Only `.x` sums swapped in an inlined add -> change the accessor style of the NEIGHBOURING subtract.
- OPEN: 00bed6f0, slots of three loop counters rotated and two `ang.x` sums. The names of 00bed6f0 and 00bed4d0 in the 00bf5d30 file look swapped.

## LESSONS: ONE REAL FOR LOOP SWITCHES THE X87 CODE (Dec 22; 00b383a0 9.9 -> 100%, 00ae4e60 21.7 -> 100%, 00bd4f80 28.5 -> 93.2%)
- TRY THIS FIRST ON EVERY LOW X87 HAVOK FUNCTION: `fld st(0); fmulp st(n)` everywhere and values reloaded after the sqrt call, where the original has `fst qword [slot]` and `fmul st,st(n)` -> the function needs at least one real `for` loop, even a fully unrolled one, for example inside an inlined vector helper. Gotos, `while(1)` around a switch and `do {} while(0)` do not count. It changes the x87 code of the whole function (00b383a0, 171 -> 33 wrong rows; confirmed on 00ae4e60 by removing the loop).
- `fld st(0); fmulp st(3),st` against `fmul st(3),st` in a normalize -> scale factor by `const hkReal&` (00ae4e60, last rows). Cross product with `v(i)`, `.x` elsewhere.
- Only slot groups permuted, order and scope do nothing -> check the size of a local passed by address: `float[3]` against a 16-byte vector. A local with its own slot that should share one -> real visible body of the callee (00b383a0: 00b37d10, 00af9b00).
- Return blocks merged differently -> compare the positions of the `ret`s, and search `if (bad) {fail} step` against `if (ok) {step} fail` per case.
- SSE2 frame 0x20 too big with a vector passed to a real call -> nested block per variable; first add of a quaternion product as `t(i) += b(i) * r` (00bd4f80).
- OPEN: 00bd4f80, x/y order in the first rotation's dot product and the scalar part of the quaternion product. UNTRIED x87 siblings: 00b3d9b0 (21.6%), 00b37e20 (56.0%).

## LESSONS: BOT STATES AND FACING (Dec 22; 0083f080 94.6 and 0081e8b0 93.6 -> 100%, 007d6dd0 50.6 -> 98.4%)
- One load of `[obj+N]` about 20 instructions too early, before stores to a local whose address is passed on -> read it through a `T* __restrict` local; if the call's registers then go wrong, name the callee's `this` inside the inline helper (0083f080).
- A struct that only groups locals to force their slots also causes register errors elsewhere: remove it BEFORE searching expressions (0081e8b0, 93.6 -> 98.8%).
- `movaps x3,x1; cvtps2pd x3,x3`, or the same member loaded twice in a lerp -> the two reads use different access paths (member, `operator[]`, copied Vec3); search all four reads together (0081e8b0).
- `(zx+wy)*2, (zy-wx)*2, ww-xx-yy+zz`, one component spilled high, unused holes of 12 or 24 bytes in the frame -> a full Matrix(quat, pos) of which one row is used; its rows need `operator[]` or array elements (007d6dd0).
- Locals share slots in the original, not in ours -> make ALL callees that take their address visible, the map lookup and its find too; noalias or a single body showed nothing.
- A tail block merged into the wrong copy -> inline function returning bool plus `goto`. `cvtps2pd x1,x0` with x0 kept for a later store in a clamp -> clamp a local copy, then store it back.
- OPEN: 007d6dd0, every instruction right, two pairs of stack slots swapped; cl seems to order slots by number of memory references (one extra read of `q2` and one of `t` would fix it).

## LESSONS: BOX EDGES AND AREA EFFECT (Dec 22; 00bbdbc0 9.2 -> 100%, 00884ba0 4.3 -> 67.8%)
- Check the parameter count first (00bbdbc0: 3, not 6). Repeated vector blocks that differ only in scheduling -> sample accessor forms at random; `operator[]` in every Vec3 helper was the key, plus an edge constructor that builds a temporary copied into `out[i]`.
- `movzx` of a 16-bit id, then a dword store to a slot whose address is passed -> by-value `unsigned short` inline parameter, or a 16-bit id converted to a `const unsigned&` parameter. `this` and zero in swapped registers across the whole function -> a 32-bit local for a 16-bit id, `int key = object->GetId();` (00884ba0).
- `comisd t,[0.1]; jb` -> nested `if (t >= 0.1) {...}`, not an early return. 64-bit id compared with the null id -> one `unsigned __int64` compare through a union.
- hkAllCdBodyPairCollector constructor writes data, cap, size, earlyOut=0 in that order -> it calls `reset()`. Unwanted zero store before an iterator is assigned -> its default constructor does not initialise.
- Long function whose byte score is hidden by shifts -> score each region separately across all saved variants to see which option fixes which block.
- OPEN: 00884ba0 (it is sr::Phenomena::Update), about 100 of 809 instructions. Continue from regs_D65.cpp (65 wrong) or regs_natural.cpp in matched/scratch/hard_havok9/, not from the installed file; left: pair loop pointer reload, function pointer of the first GetBoneId call, contact walker start.

## LESSONS: VOLATILE LOG POINTERS AND SPLIT BRANCHES (Dec 22; 0066f4c0 84.5 -> 100%, 0075fac0 88.1 -> 100%)
- Stack slots shared in ours but separate in the original, in a function with log macros -> make the static log pointers volatile, `static LogObj* volatile g_x` (fits double-checked locking), BEFORE inventing structs or moving locals (0066f4c0: this was no link-time code generation). Worth trying on every unfinished function with the ENSURE_LOG pattern.
- Only slots permuted and one call result is never read -> call it without storing the result (0066f4c0, last 41 slots). `add eax,-1` where ours has `sub eax,1` -> unsigned 64-bit member.
- Shared zero in a callee-saved register and `this` in the wrong register -> look for a branch written twice that cl merged: split `a || b || c` into `else if` arms with the same body (0075fac0; the Val probe gave no hit there).
- Those arms stay unmerged and eax/edx are swapped at virtual calls -> an earlier pointer load must be a named local that survives; a `volatile` member read through it does that (a guess that matched).
- One element of a matrix product stuck -> also vary the columns computed BEFORE it.
- OPEN: 00559370 99.5%, resume with matched/scratch/hard_near5/notes.md (cand_55_0.cpp, h16.py).

## LESSONS: SYMBOL WINDOWS OF TWO PRODUCTS (Dec 22; 00968600 97.4%, 43 -> 11 wrong rows)
- `mulsd` takes the memory operand first in x but `1-t` first in y and z -> the weight is computed again per component, not shared.
- x and y terms swapped only in some elements -> name the product that comes first in each element, `const double f1 = (double)a * b;`.
- Operand roles of a LOCAL matrix wrong whatever the accessors -> change the order in which it was written earlier (`SetIdentity`). Roles of a matrix read through a pointer or reference depend on the total symbol count modulo 32: print them for counts 0 to 31 before any genetic search. A by-value `Get()` and each named value or reference cost one symbol.
- OPEN, matched/scratch/hard_retry4/notes.md: 00968600, `a[i][2] * b[2].z` in column 2 of product 2; search the `SetIdentity` write orders together with a reference to `world`. 0096ba50 (94.9%): same method, not started.

## LESSONS: SOLVED TWINS BY ASSERT TEXT (Dec 23; 008d93b0 51.6, 0045a2e0 49.9, 008aa690 35.6 -> all 100%)
- SEARCH THE ASSERT AND LOG STRINGS FOR A SOLVED TWIN BEFORE ANYTHING ELSE: 008d93b0 has the same assert text as the MATCH 008e8610; porting its typed classes gave 98.1% in one step.
- Null test kept after a dereference, ours drops it -> build the ref from a derived pointer, `Ref<Atom>(group)`, with a constructor taking `T* o` (008d93b0).
- A volatile handle copy lands on an 8-aligned address in the original only -> `__declspec(align(8))`, tested per lookup site (one site 100%, all sites 17%).
- `lea ebx,[eax+5]` used to make a constant where ours has `mov ebx,imm` -> SP1, not RTM. A `// COMPILER: RTM` line can be wrong: test it again after every rewrite (008aa690).
- `or ebp,-1` hoisted before a loop and used for the compare and the EH state -> `if (!Accept(p)) continue;` instead of `if (Accept(p)) {...}` (0045a2e0).
- `add eax,-1; cmp eax,<zero reg>; jl` at the start of a countdown, ours `sub; js` -> `(int)list->Size() - 1` through a getter. `cmp [keep],ebp; jge; mov ebp,[keep]` -> ternary min.
- `mov ecx,[p]; mov edx,[ofs]; lea eax,[ecx+edx]`, ours `add eax,[ofs]` -> repeat `list->data[i].x` in each argument, no named entry reference.
- A switch case falls straight into the shared code, the others placed after it -> `if (!actor && cat != 5) continue;` first, then a plain select (008aa690).
- `size()` computed again from scratch -> the two tests use different names for the same vector, `cv->size()` and `cands.size()`.
- `mov eax,[obj+N]; xor ecx,ecx; test eax,eax; setne cl`, ours `cmp [obj+N],eax` -> by-value getter. `comiss; jae`, ours widened to `comisd` -> `t <= 0.0f`, not `0.0f >= t`.

## SEARCH PR_LESSONS.md BEFORE YOU START (Dec 23; hundreds of lessons from pull requests, most of them by Bryman360)
matched/PR_LESSONS.md holds the "Compiler lessons" of every merged pull request, by address and instruction pattern. Before you start, and again when you are stuck:
`grep -n -i -A3 "<address>\|<pattern, e.g. fst qword>" matched/PR_LESSONS.md`. What came up again and again there:
- STOCK SOURCE FIRST (Havok): search ref/halo3-havok for the member or helper name, look up what it does and in which order, and write your own code with the real types (hkArray, hkVector4, hkTransform, hkBool, operator new); dozens matched on the first or second compile. Otherwise port a matched sister or the next function in the exe.
- /GS- IN THE FIRST FLAG SWEEP for Havok: it changes registers even when no cookie is emitted (00b25db0 3.1% -> MATCH). FLAGS and COMPILER lines of old files can be wrong, both ways.
- WRONG ARGUMENT SPLIT: right size, but 2-3 registers rotated around a call -> read the `ret N` of the NEXT callee; the pushes may belong to it.
- RANK BY MASKED INSTRUCTION DIFF (registers and [esp+N] masked), per block, not by byte score: right versions often score 20-30% until the length is exact.
- ALIASING: whole-function register swap, reloads or a slot that is not shared -> `__declspec(noalias)` on the ONE callee that gets a local's address, or its real body in the file as noinline. Sweep singles over all callees, then subsets.
- STACK PACKING: one volatile access to a local or global turns slot sharing off (or explains why nothing shares in the original). Slots sort by uses divided by size: check type sizes and align(16) first.
- FILE-LOCAL HELPERS: arguments in eax, ecx or edi, or registers read before they are written -> `static __declspec(noinline)` with a caller in the same file.
- Class with a vptr and an align(16) member: put the vptr in a base class, or every offset moves by up to 0x10.
- `movss; cvtps2pd` means the local escapes, `cvtss2sd xmm,[mem]` means cl knows the calls in between do not touch it: look at the callee between init and use.
- Constants: check.py can say MATCH with a wrong constant (1.1f against 1.1, 1e-4f, FLT_MAX, timer strings "lt" and "Et"). Always run constcheck.py.
- RTM sign: `mov r,imm` for a small constant while another register is known to be 0, where SP1 gives `lea r,[x+n]`. `fst qword` alone is not a sign.
- Dec 29: the list had missed 74 pull requests whose lessons stood under a bold or plain line. They are in it now, many about functions that are
  still open (007b6a20, 007b97d0, 00969950, 0090f600, 00405aa0, 006ae9b0, 0070f0c0, 0075cf20, 00a6ecb0, 00b13700, 00b99f33, 00bfc200, 00c11850).
  If you searched for your function before that day, search again. Also read its `matched/log/hard_*.tsv`.
- Write what you learn in your PR under a heading "## Compiler lessons": it is copied to PR_LESSONS.md.

## LESSONS: NAME TAGS, RESURRECTION AND POST PASS (Dec 23; 008be6e0 45.9, 00867f40 31.5, 008fe360 31.5 -> all 100%)
- Vtable load kept above float stores to locals -> `Device* __restrict dev`; if a member store must stay before the next vtable load, use the plain pointer for those calls (008be6e0).
- Only 16-byte constant blocks permuted -> one struct holding them in slot order, used through references; leave textures and surfaces out of it (008be6e0, 50 -> 100%).
- Dead stores of a whole struct copy, frame 0x40 too small -> declare the struct before the loop, assign inside, name the source object first (008fe360). Bounds is 0x30 bytes: centre, float, align(16) Quat, extent.
- `cmp byte [ecx],0; jne; call F` with the pointer in ecx, ours eax -> F is a member of that object. eax/ecx/edx rotated from a flag test on -> by-value getter for the flag at each site (008fe360, 44 -> 98.6%).
- Colour blend with the two products swapped -> `double v = (double)b.r * t; v += (double)a.r * inv; out.r = (float)v;`.
- Two copies of a destructor at the loop end -> `if (Project(...)) {...} else continue;`.
- `new Event(...)` code: count the arguments again. The virtual at +0x98 takes 8, the one at +0x18 one, 008ab490 takes 11 (00867f40).
- `mov ecx,[ebp+8]` hoisted before the pushes in the call AFTER an inlined lookup -> by-value parameter in the previous call, `Get(unsigned short id)`.
- `mov [slot],eax` once after a `new X` / `xor eax,eax` join -> copy the pointer into a second local and pass that by const reference.
- `lea eax,[p+10]; test eax,eax; je; add eax,48` -> two upcasts, each through its own named pointer. List insert with the last stores out of order -> `Prev(p) = n; Next(Prev(n)) = n;` with helpers returning references.
- LEADS: 00900070 and 008feca0 can take the types of 008fe360, 008befb0 those of 008be6e0.

## LESSONS: BONE TARGET, MATERIAL NAMES AND TEAM BALANCE (Dec 23; 0096d3a0 24.6, 00719110 19.1, 00687e20 32.8 -> all 100%)
- 0096d3a0 was marked `// COMPILER: RTM` because that scored 1.6 points more; it is SP1. A better score at 20-30% proves nothing about the compiler.
- Locals that stay in registers across calls -> visible `inline` bodies of those callees (00468cc0, 004ceb80). A callee inlined in one arm and called in the other -> one plain `inline` function, not `__forceinline` (004e5a50).
- A shared tail merged across two arms -> write it in both arms; cl merges only if eax/ecx/edx rotate the same way in both.
- Base pointer load folded into `add eax,[ecx+N]`, with `lea eax,[eax+2*eax]` between float copies -> index through a `__restrict` copy of the object pointer.
- Matrix product with another term order per column, or rows 0 and 3 swapped -> vary the accessor AND the way the result is written per column; one uniform accessor pair never worked. Search the product again after every late fix. (These forms are fitted, no evidence of the original header.)
- Registers kept across one call -> `__declspec(noalias)` on it: 00684770 took 00687e20 from 21 to 98.4%. Log temporaries -> volatile static log pointers.
- Early vptr store with dead stores kept -> name and value in a base class, assigned through the base `operator=`.
- Long chain of name compares -> `else if` into a local, `out = type` once at the end; names with the same id joined by `||` (00719110).

## LESSONS: CTF UPDATE AND THREE NEAR-MISSES (Dec 23; 007697e0 98.7 -> 100%, 00bed6f0 99.7%, 00ab5250 99.5%, 00b2ca40 98.4%)
- Load of `[obj+N]` hoisted above float stores to a local -> read the object through a `T* __restrict` local. One early or late member load far from any call -> run the noalias sweep on small math callees too (`Vec3::LengthSquared`, 007697e0).
- `mov edx,[a]; mov eax,[a+4]; mov [b],edx`, ours loads and stores one at a time -> copy the struct from a `const T* __restrict` source (00ab5250).
- `total += tmp` swapped only in `.x` -> change the `.x` accessor in the last earlier write, one call site at a time (00bed6f0).
- x87 length loads in the wrong order (x, y, z expected) -> the operand order of the stock vector helpers (ref/halo3-havok does not show it: its math is vector code; look at matched sisters) first, with `hkSimdReal` as a struct passed by value; a typedef or `const&` scored worse (00b2ca40).
- OPEN, matched/scratch/hard_near6/notes.md: 00bed6f0 three slots rotated (count the missing uses as in PRs 2442 and 2452); 00ab5250 `mov ecx,[ebp+c]; mov ecx,[ecx]` for the second getter argument; 00b2ca40 (RTM) esi and edi swapped in the first 260 instructions.

## LESSONS: SPINNING OBJECT, SHAPE SWEEP AND THREAT CHECK (Dec 23; 0054bab0 17.2 -> 96.1%, 007d75c0 29.5 -> 79.2%, 005cf3a0 3.7 -> 37.5%)
- Zero vector fetched after the rotation rows are stored -> `rot.SetQuat(q)` first, the translation assigned in a separate statement (0054bab0, 358 -> 21 wrong rows). `cvtss2sd` load order wrong in a cross product or normalize -> change how the EARLIER matrix product stores its result (`Row(i).y` instead of `m[i][1]`).
- Loop with `cvtps2pd phase; cvtss2sd period` in swapped registers -> `float p = phase; p += period; phase = p;`. Orthonormalize after an inlined product -> body of the matched 00547b10.
- 4-byte hole before an 8-byte handle copy, in a frame with `and esp,-16` -> `__declspec(align(8))` on the volatile copy (007d75c0); not in a frame without `and esp`, it adds an ebp frame (005cf3a0).
- `mov eax,[g]; lea ecx,[eax+N]` in a guard destructor -> volatile reload of the global into a local. `movss [slot]` twice for a value set in an if -> assign it in both arms.
- All fields off by 4 in a class with a vptr and a double -> virtuals in a base class. `movss` copies of a Vec3 where ours uses `movq` + `mov` -> user-written copy constructor and `operator=` per float (005cf3a0).
- Double copied onto itself in one slot before a call (`fld qword [s]; fstp qword [s]`) -> read the member again through its accessor in the second compare.
- OPEN, matched/scratch/hard_game5/notes.md: 0054bab0 10 of 429 instructions (operand order in four spots); 007d75c0 16 of 474 (one more use of `dir`, x product of the extent dot, x row of the point transform); 005cf3a0 115 (source object should be in edi: about 10 uses more, or 10 fewer of the owner).

## LESSONS: TELEPORT PATH, BLUR PASS AND JOINING PLAYER (Dec 23; 00878010 23.1 -> 100%, 0072d680 22.1 -> 98.4%, 008befb0 30.9 -> 98.0%)
- Two 32-bit halves loaded, then compared as pairs -> union with `unsigned __int64` and one 64-bit compare. Frame 0x10 too big around a vector sum -> `Vec3 r; r.Add(a, b);` instead of `operator+` (00878010).
- `addsd` operands swapped in only some components -> mix field access and getters per component (00878010).
- Load or test hoisted above a store -> `T* __restrict p = q;` on that ONE pointer; on the whole function it wrecks the registers. Repeated field offsets 0xa0 apart -> an array of structs (008befb0).
- `pxor`/`movq` clearing small char arrays -> /arch:SSE2 with `memset`. Temporary colour stored through the wrong slot -> constructor `Clr(int)` with `c = Clr(v)`. `add eax,0xb0; mov eax,[eax]` -> getter returning `const char* const&`. Null-checked pointer adjustment missing or merged -> upcast in two steps through named pointers (0072d680).
- A dead local copy that must stay -> `static_cast<Derived*>(this)` inside the base-class setter (0072d680, 007c95c0).
- OPEN, matched/scratch/hard_game10/notes.md: 008befb0 xmm registers of the offset loop and slots 2c/30; 0072d680 four slots (`svc` probably lives until the end of the function; `User* volatile user` and `Svc*& svr` are stand-ins).

## LESSONS: LEG SOLVER AND FOOT PLACEMENT, SECOND TRY (Dec 23; 00bd8470 10.7 -> 23.7%, 00bd4f80 93.5%, 00bd4340 71.8%)
- 00bd8470 is hkaTwoJointsIkSolver::solve. Everything but its timer (inline asm in the stock source) is right: a diagnostic version reaches 99.6% with only the four timer slots wrong. PARKED with the HAVOK TIMERS functions until inline asm is decided.
- Frame too big and no vectors share slots in a function with rdtsc -> a `volatile` stamp turns slot sharing off for the whole function; test with a non-volatile stamp first. May also explain the other HAVOK TIMERS functions.
- `fld max; fld value; fcom st(1); test ah,41h; jne` -> `max2(min, min2(max, expr))` with the stock `x < y ? x : y`. `fst`/`fld` through one slot, then `fstp` to another in an inlined acos -> `r = r > 0 ? 0 : pi; return r;`.
- Registers wrong around two calls taking a quaternion -> real callee body in the file (0061bff0, 76 -> 47 wrong rows). First of two inlined rotations has y before x -> its own helper copy, first product named as double (00bd4f80).
- Both paths into a shared block load the same pointer -> the block was written twice, for example an inlined helper called from both branches (00bd4340). `movaps xmm3,xmm4` after one load, then `cvtss2sd` from the copy and `cvtps2pd` from the original -> a selection or block boundary separates the two uses.
- OPEN, matched/scratch/hard_foot/notes.md: 00bd4f80 xmm4/xmm5 in the quaternion product; 00bd4340 continue from K_B.cpp (the scalar passed to `addMul4(offset, up)`), not from the installed file.

## LESSONS: KEY BINDINGS, STREAM TEST AND STEP PASSES (Dec 23; 004641f0 50.9, 0049ea90 16.0, 008bd9d0 16.9 -> all 100%)
- Only `[ebx+eax]` against `[eax+ebx]` left -> one `int i` at the top for all loops instead of one per `for` (three flips at once, 0049ea90).
- Loop entered by `jmp` past a reload of the counter, `cvtsi2ss xmm,eax`, ours converts from memory -> repeat the expression as start value, `i = width / 2`, instead of copying the local (44.6 -> 98.1%, 008bd9d0).
- `divsd; xorps xmm0; cvtpd2ps xmm1`, stores in x, y, z, w order -> `v = Vec4(0, y, 0, 0)` through a user-written memberwise `operator=` (008bd9d0).
- Zero register stored to a slot before the first call -> that counter is set at the top of the function. Nested calls `F(G(a,b),a,b)` with reloads -> inner result in a named local (0049ea90).
- Two-pass loop that stays rolled -> `b != 2` or `do {} while (b < 2)`; `b < 2` in a `for` unrolls (004641f0).
- A second read that is not merged (`cmp [eax+N],4; jae; mov edi,[eax+N]`) -> pointer in a local, second read through `const unsigned& current = u->slot` (004641f0).
- `map.begin()` loaded before `count = 0` -> declare the iterator first. Two constants of a pair constructor in swapped registers -> assign in the constructor body in reverse order.
- Two arms that set a constant and share one store -> `int extra; if (..) extra = A; else if (..) extra = B; else continue;`, then one store.

## LESSONS: CYLINDER BOUNDS, ROOT MATRIX AND CHILD EFFECTS (Dec 23; 00541320 12.9 and 0061e1f0 16.6 -> 100%, 006ae9b0 171 -> 91 wrong rows)
- Points stored one float at a time, ours `movq` + `mov` with `and esp,-8` -> aggregate initializer `Vec3 pts[8] = { a + b, ... }`. An argument stays in edx across a call -> the callee's real body in the file as noinline (00541320).
- `mulsd` operands swapped only in x of a normalize -> `Normalized()` member with a named `inv` returning `*this * inv`. Vector scaled in its own slots, frame 0xc too big -> `v *= s`, not `v = v * s` (00541320).
- 0061e1f0: its RTM and /fp:fast header lines were both wrong. Identity constants reloaded before every store -> copy both globals to `const float` locals first. Matrix copy with a load between two row stores -> `*(Vec3*)out.m[k] = product.Row(k)` with a user-written `operator=`.
- Handle check whose high-word zero is also used as zero later -> `if ((*(unsigned __int64*)&e >> 32) == hh)` on the volatile entry, not two `unsigned __int64` locals. `else` block of a new handle placed far down -> `h = n ? n->handle : 0;`, then a separate `if (n) InterlockedIncrement(...)` (006ae9b0).
- OPEN: 006ae9b0, matched/scratch/hard_game12/notes.md: one more long-lived value in the viewer loop, the new handle in one stack slot.

## LESSONS: SIX FUNCTIONS THAT ONLY NEEDED THE RTM COMPILER (Dec 23; 00a9c840 79.4, 00ab4630 85.6, 00ab6df0 98.5 -> 100%; 00a9def0 97.2, 00a99500 97.0, 00ade160 95.6%)
- Source by Bryman360, whose note on the RTM sign was right (`mov r,imm` for 1 and 2 in calculatePerpendicularVector / buildOrthonormal, where SP1 gives `lea`). Use plain `int` index variables, `ok1 = 0;` BEFORE `min = 1;` (00a9c840, 64.7 -> 100% from that order alone).
- Take out SP1 workarounds (short or char index variables, barriers) before you judge an RTM result.
- Adding RTM alone did not help 00af9fa0, 00af3680, 00a67d20, 00a677c0, 00a803a0, 00a80780, 00a7f3e0, 00a9e7f0: their other workarounds were tuned under SP1 and need the plain stock form first.

## LESSONS: AI MAP LOADER AND WEAPON FIRE (Dec 23; 005970e0 10.8 -> 100%, 008935f0 25.5 -> 38.3% with 249 -> 54 masked rows wrong)
- Destructor tests `[mem]` and keeps a temporary array in memory -> `if (data) delete[] data;` (005970e0, 43.6 -> 100%). bad_alloc slots shared differently -> index directly, `nd[c] = data[c]`, not through a const reference.
- 4 unused bytes after a 12-byte vector that shares its slot with a scalar -> the "scalar" is an 8-aligned 8-byte struct. Frame 0x10 too small with 8 to 12 dead bytes near the temporaries -> an inline function takes a small struct by value (008935f0).
- z component of an update is the cached register -> update through `Vec3& r = origin`. Constant stored in the loop preheader -> initialise inside an explicit `if (i < count)` before the loop. `mov byte flag; mov [value]` with the value loaded earlier -> by-value setter (008935f0).
- check.py compares by position: a slot on the wrong side of 0x80 adds or removes 3 bytes per access and shifts everything after it. In large functions fix early size drift before registers (`dr.py` in matched/scratch/hard_game11 prints the drift per region).
- Give classes specific names (`AIMapEntry`, not `Entry`): a common name with a constructor or destructor clashes with another file's class and refcheck.py reports wrong targets.
- OPEN, matched/scratch/hard_game11/notes.md: 008935f0, continue from resume_frame_ok.cpp or b52.pk 'm mref' (exact frame), not from the installed file.

## LESSONS: MENU TEXT AND MENU LIST (Dec 23; 00baa3e6 8.2 and 00b93564 12.7 -> 100%; XUI, /O1 /GS- /Gy; 00baa3e6 without /Oy-, 00b93564 with /Oy- and RTM, plain cl, ltcg.py not needed)
- Whole function with rotated registers, `this` not kept in ebx, a pointer walk that ours lacks -> `noalias` on the ONE callee that takes the addresses of the locals; keep `p[len - 1]` in the source (00baa3e6, 63 -> 10 wrong).
- `fstp [t]; fld [t]; fstp [v]` after a floor call -> `v = floorf(x)` with `__forceinline float __cdecl floorf(float)`; a single `fstp; fld` -> `(float)floor(x)`. `movzx; fstp [t]; fld [t]` in only one arm -> a named `float d = a - b;` in that arm only.
- `mov ecx,[len]` loaded before the start value of a loop -> limit expression in the `for` condition. `push esi` before the first early-exit test -> write the later inner test as an early `return 0`.
- Only stack slots permuted under /O1 -> slots follow source use counts, also of uses that cl merges later: write the shared statement in both arms or join two failure exits with `||`; `mp.py` in matched/scratch/hard_game15 prints the slot map.
- Tail merges going the wrong way in a big message switch -> `break` everywhere, then test `return 0` at single sites (00b93564: the first exit in address order).
- Compare placed before the store of the same value -> inline member that reads the fields itself, no `const int&` parameters. A value kept in edx across an in-file callee -> move the following shared load into each arm.
- `cmp eax,ebx; je; mov [slot],eax` -> `if (cur == *p) break; int old = cur;`. `sub ecx,[m]; mov eax,[last]; lea ecx,[eax+ecx+1]` -> `last += c - m + 1;` and pass `last` on. `mov esi,ecx; sub esi,[m]` -> repeat `c - m` in the call as well as in the named local.

## LESSONS: TEXT QUADS, EFFECT EVENTS AND RAW STREAM TEST (Dec 23; 00567f20 10.6, 006aad60 5.6, 0049f210 82.1 -> all 100%)
- `this`, edx or xmm constants stay in registers across a call to a small function -> define its real body OUT OF CLASS as an ordinary member in the same file; a noinline body inside the class gives no register information (00567f20, 005678b0). The same getter inlined in some places and called in others -> the same plain definition, no `noinline` or `__forceinline`.
- `movaps xmm1,xmm0; cvtss2sd xmm1,xmm1` beside `cvtps2pd xmm0,xmm0` -> call the getter twice in the expression. One value stored to two slots in a row -> compute it twice under two names (00567f20).
- Only two callee-saved registers swapped -> assign a variable in every arm instead of a default before the `if`; a named `int` copy of the index inside the arm (00567f20).
- eax/ecx/edx rotated from one point on -> last pushed argument in a named local in the loops before it (0049f210).
- `jmp; xor eax,eax; test eax,eax` not threaded after a handle lookup -> `return a == b ? e.obj : 0;`. `mov edx,[edi]` for a virtual call stays after float stores into the object -> copy the floats as one Vec3 member (006aad60).
- cmov or a duplicated virtual call at the end -> one `if (owner) owner->AddEvent(dst);` after the search. Zero masked differences and only slots permuted -> align(8) on the handle copy, then reuse one local for two unrelated values (006aad60).

## RULE: HAVOK HEADERS ARE FOR LOOKING THINGS UP (Dec 23)
- ref/halo3-havok/README.md: use the files for structure, layouts and what the inline helpers do. Do not `#include` them and do not paste header text (code blocks or comments) into matched files. Earlier lines here that said "verbatim" were wrong. Write your own code and declare only what the file needs.

## LESSONS: PULLEY JOINT AND JOINT MOTORS (Dec 23; 00be4f80 7.0 -> 100%, 00be4870 6.9 -> 99.9%, 00be3ff0 8.2 -> 91.2%)
- Two float results share stack slots with temporaries, the original gives them their own -> one-element arrays (`hkReal angle[1]`) or a one-float struct (00be3ff0, 20 -> 72% and the exact size).
- Blocks of three 16-byte slots, the first never written -> a local rotation matrix per inlined call. Unused gap just before a local struct -> the struct starts with 16 unused bytes (00be4870, 00be4f80).
- `fld r; fld st(0); fmul [x]` where ours loads x first -> named members `m_dirA, m_dirB` instead of `m_directions[2]`. y loaded before x in a squared length -> named local before the compare (00be4f80).
- `jnp` in the inverse length -> `if (l2 != 0.0f) return sqrtInverse(l2); return 0.0f;`. Pointer store between the last sqrt and the rhs store -> non-const `hkReal error` bound to `const hkReal& e`.
- When a search stalls, check whether all candidates share one option; keep the best of each family (00be3ff0, 35 -> 27 wrong).
- OPEN, matched/scratch/hard_contact/notes.md: 00be4870 one swapped pair of loads; 00be3ff0 continue from best_rows_3ff0.cpp.

## LESSONS: BOX SWEEP AND CONTACT PICKING (Dec 23; 00b226e0 74.7 -> 100%, 00b10260 11.3 -> 99.7%, 00c08fa0 14.6 -> 99.3%)
- Successive result indices alternate esi/edi/esi, constant 1 not held in a register -> set `int next = 0;` before the last use of the previous index (00b10260, 59 -> 10 wrong rows).
- `fcomp st(1); fnstsw; fxch st(1); test; jp; fst [m]` -> inline helper `(double v, const float& value, float& best)` that compares `v` and stores `value` (00b10260).
- `mov edi,[step+i*4]; add eax,edi; cmp dx,[eax]; mov [ptr+i*4],eax` -> `p = ptr[i] = add(p, step[i]);`, then compare through `p` (00b226e0).
- Two branches share only the tail of an inlined "index of smallest" -> `return a < b ? 0 : 2;`. Index in ebx with a separate spilled element pointer -> `arr[a].field`, not a stepped pointer (00b226e0).
- One x87 operand pair swapped in an inlined helper -> vary how many results go through named locals that are really used; unused locals have no effect (00b226e0).
- OPEN, matched/scratch/hard_havok10/notes.md: 00b10260 one operand pair (`best * dist2[3]`); 00c08fa0 three pairs (0xc09078, 0xc09232, 0xc0928c).

## LESSONS: BONE CHAIN AND POSITION SAMPLES (Dec 23; 00968600 97.4 -> 100%, 00bc9db0 23.4 -> 94.1%, 0096ba50 94.9% unchanged)
- One `mulsd` operand order left in a product of local matrices -> search the order in which the matrix was written (`SetIdentity`) together with the symbol count; dummies for diagnosis only, then swap them for natural forms: by-value getter +1 per use, named reference +1 (00968600).
- Frame 0x10 too big and a Vec3 passing through a second slot -> interpolate in place, `p.SetLerp(a, p, t)`, not `p = Lerp(...)` (00bc9db0, 68 -> 10 masked rows).
- `mov ebx,1` used for a static guard and counters where the original has immediates -> repeat the code in both arms (cl merges it later), or two stores instead of one after the join (00bc9db0).
- A double member reloaded after an update in one inlined copy but kept in a register in the other -> member form in the first, a local stored once at the end in the second.
- Look for smaller neighbour functions of the same class: 00bc9290 was inlined whole and 00bca6d0 was the scalar twin of 00bc9db0. The quaternion version 00bca9d0 should take the same structure.
- OPEN, matched/scratch/hard_anim/notes.md: 00bc9db0 `elapsed` in xmm4 instead of xmm1; 0096ba50 two matrix products, each exact alone, never both.

## LESSONS: REVERB, DELAY AND TONE GENERATOR (Dec 23; Wwise, cl 13.10, /O2 /Gy /arch:SSE; 009e1980 6.2, 009df4e0 12.2, 00a0e130 14.9 -> all 100%)
- `add eax,edx; je` before zero stores inside a loop -> `new (&m_pArr[i]) T;` with a constructor that zeroes the fields; init calls in a separate loop or after it (009e1980).
- Index and pointer registers swapped through a whole function plus an extra slot around an inlined `Init(alloc, n)` -> do not modify the parameter: `m_uLength = n > 1 ? n : 1;`, then allocate from `m_uLength` (009e1980, 271 -> 3 wrong rows).
- Denormal helper: `float v = f; v += g_anti; v -= g_anti; f = v;` with the global used directly. `cmp 1; jne; jmp` and then `cmp 2 / 6 / 8` before a jump table -> `if / else if (a || b || c) / else return` chain. `xor ecx,ecx; mov cl,[eax+4]; and ecx,0Fh` -> `unsigned char x : 4`.
- Channel pointers increased late or early -> `*p++ = expr;` in the store, no separate `++p` (009df4e0, 66 -> 19). `m_uStep = 0` stored before the `subss` at one site -> call `SetTarget` in both arms of the `if`. `inc edx; mov [step],edx; movss [cur]` -> `++m_uStep;` before `m_fCurrent += m_fInc;`. Tail loop -> `float d = *m_pCur++;` in a named local.
- `fld 1; cmp; fsub st,st(1)` before a zero test -> `float drop = 1.0f - x;` before that test. Only `[edx+eax-8]` against `[eax+edx-8]` left in one copy of an unrolled loop -> index through a reference to the pointer member, `float*& rows = m_pRows;` (00a0e130).
- 009df4e0: four wrong rows at the frame counts went away with `unsigned int n = pBuf->uValidFrames;` first, then `uMaxFrames = pBuf->uMaxFrames;`, then `for (; n != 0; --n)` (found in 009dfd10; no volatile).
- Twin of 009df4e0 with more channels: 009dfd10; probable sibling: 009de910.

## LESSONS: POPUP LAYOUT, MAP TILES AND CONTACT FEATURES (Dec 23; 004317d0 24.4, 006009d0 21.4, 00b064b0 9.5 -> all 100%)
- x87 order around `1/sqrt` with a zero test -> small helper, `l2 ? InverseRoot(l2) : 0`. `fld [x]; fld [s]; fld st(0); fmulp st(2)` in a scale -> compute the inverse length in the caller and pass it to `Scale(const GskScalar&)` (00b064b0, about 200 other spellings failed).
- Extra `fstp [slot]; fld [slot]` pairs on cross-product components -> component squares into new locals (`da2.SetMul(da, da)`), not in place. z product of a dot loads the wrong operand first -> `z*a.z + (y*a.y + x*a.x)`.
- Last dot-operand flip -> try FEWER symbols too: `float f` as the parameter instead of copying a scalar parameter into a local (00b064b0). `plane(3) = ...` through an accessor fixed a register choice.
- `mov eax,[h]; push eax; mov ebx,eax` -> `int h0 = 0; GetChild(.., &h0); int h = h0;`, each in its own block scope. `mov edx,[t]; mov eax,edx; mov [slot],edx` -> handle class with a user-written `operator=`. Frame 4 bytes too big -> by-value wrapper class as parameter (004317d0).
- `movss` copies instead of `movq` -> Vec3 with a user-written copy constructor and assignment. `shr cx,n; not cl; test cl,1` -> bool bitfield getter negated by the caller. Compute the offset vector before copying the position (006009d0).

## LESSONS: LIGHTS, 7.1 DELAY AND SECOND REVERB (Dec 23; 00973780 53.5, 009dfd10 24.9, 009f6f10 11.7, 005678b0 84.0 and five small ones -> all 100%)
- Two switch cases end in the same vector code, merged in the original but duplicated in ours -> shared `Scale(Vec3& out, float s)` helper under `operator*=`, and in each case `Vec3 c; NormalizeTo(c, v); c *= w; sum += c;`, not `sum += v.Normalized() * w`. Scattered scheduling differences were only a result of the missing merge (00973780).
- `mulsd` operands swapped only in y of a normalize -> `sum *= 1.0f / sum.Length();`.
- Small function that ends with a float in xmm0 and no `fld` -> file-static `noinline` function with a caller in the same file (006f4e00).
- ecx and edx swapped between a global's field and a COM vtable slot -> named local for the global pointer (00676130). Flags and second test kept -> `if (a) flags |= 0x100; node.Set(a); provider.Set(b);` (006a5bb0, 006a5bf0).
- cl 13.10, `mov eax,[p+8]; test eax,eax; mov ecx,[p+4]` before a loop -> `unsigned int n = p->uValidFrames;` first, then `uMaxFrames = p->uMaxFrames;`, then `for (; n != 0; --n)`; no volatile (009dfd10; try it in 009df4e0 too).
- cl 13.10, `cmovbe` in ours where the original has `cmp; ja; mov` -> `max2(a, b)` or a ternary. DC filter -> separate `Init(rate)` and `SetFreq(10.0f)` members, coefficient written before the two zeros (009f6f10).
- 009dfd10 reproduces an original bug: in the feedback tail the side-left channel reuses the back-right delay sample.

## LESSONS: BASIS, FRUSTUM AND TARGET FINDER (Dec 23; 006d8170 18.7 -> 100%, 004fe1f0 25.9 -> 81.9%, 008f4c90 4.7 -> 89.2%)
- Constant loaded once, xmm registers rotated through the whole function -> declare the named constant once at the top, not per branch. Copy the row first, then normalize through a reference to the original row (006d8170).
- `cvtss2sd xmm,[esp+N]` on a struct that is passed by address, ours `movss; cvtps2pd` -> visible `__declspec(noinline)` body of the small callee (`noalias` alone was not enough; 008f4c90).
- `cvtsd2ss` then `cvtss2sd` before `sqrtsd` -> squared length in a named float or its own inline function. Load, store the copy, subtract, one component at a time -> inline `x = a.x - (c.x = b.x)` (008f4c90).
- Resolved handle read again from its volatile slot, two lookups sharing that slot -> one local entry object with volatile fields (008f4c90).
- `lea; push` hoisted above a branch with a call in both arms -> `flag ? (f() ? x : false) : (f() ? x : true)`. `this` in esi instead of the parameter -> mix `s[i]` and `s.x` reads per call site (004fe1f0).
- OPEN, matched/scratch/hard_game6/notes.md: 004fe1f0 planes 2 to 5; 008f4c90 continue from best_z4_1.cpp (right loop registers).

## LESSONS: LIGHT COLLECTOR AND LOADING SCREEN (Dec 23; 00975950 13.3 -> 100%, 007cfbb0 59.5 -> 99.6%, 006f26e0 57.5 -> 71.8%)
- Fields of a local struct stay in registers across calls, a zero-count test jumps past the later `count > 0` check -> `__declspec(noalias)` on EVERY callee that takes the struct's address; one alone changes nothing (00975950).
- All low stack slots off by 4 in an `and esp,-10h` frame, obj/tag pair on 8-byte boundaries -> align(8) on the handle entry; not where the frame is not already aligned. Frame 0x10 too small -> inlined `operator new[]` with its `bad_alloc` throw. `call [iat]` for the exception constructor -> /MD.
- A resolved object read again from its obj/tag slot -> return `const_cast<HandleEntry&>(e).obj` from the volatile entry. Store obj, load handle, store tag -> `unsigned hh = h;` between the two stores.
- Vec zeros stored before index and handle -> default constructor, then field assignments in the body. `add eax,-1; cmp eax,3; ja`, then `shr 12h; not al; and al,1` -> one getter `switch (type) { case 1: case 2: case 3: case 4: return !bitfield; } return false;`.
- `cmp [ecx+20h],edx` done twice for `f() > 1 ? f() : 1` -> `const unsigned& current = mode;` inside the getter. Vtable load before the stores, or a spilled clamped index -> name each index result (007cfbb0).
- Unrotated loop with the bound test at the top and `jmp` back -> `while (!done) { if (i >= 4) { done = true; continue; } ... }`. `xor ebx,ebx; test; je; call; mov ebx,eax` -> `x = 0; if (p) x = ...` (007cfbb0).
- OPEN, matched/scratch/hard_game17/notes.md: 007cfbb0 `layout->count` against the member `count`, three rotated slots; 006f26e0 `fld/fstp` against `movq` at +0x88 (`double host` is a stand-in), one loop alignment, one operand order.

## LESSONS: SOUND ACTIONS, 3D POSITION AND FRAME MIX (Dec 23; Wwise, cl 13.10, /O2 /Gy; 009c7000 9.9, 009bcca0 42, 009ca8c0 15.8 -> all 100%)
- Zero kept in ebp, whole frame rotated, `mov ecx,[node]; add ecx,1BCh` where ours has `lea [ebp+N]` -> `pVoice->line.X()` at every use, no named pointer to the sub-object (009ca8c0, 18.7 -> 96.5%).
- Two spilled registers reloaded in the wrong order after `rep movsd` -> one result variable for the whole function, `int eResult = 1;` at the top, assigned by the calls inside the loop too (009ca8c0, 99.7 -> 100%).
- Byte flags stored at the wrong place among a buffer constructor's stores -> one flag declared before the buffer object, the other after it. `test ah,1; jne` on a float test -> `x >= K`, not `!(x < K)`.
- `fld [w]; fld [x]; fmul st,st(1)` repeated, then `fstp st(0)` -> weight in a named float plus plain 6-step loops.
- eax/ecx/edx rotated in only one case body of a switch -> move that `case` group in the source; try each single move in one compile (009c7000, 95.7 -> 100%).
- `mov eax,[f]; shr eax; test al,1` where ours has `test byte [f],2` -> one-bit bitfield through an inline getter returning `bool` (009bcca0). A local's first store on the wrong side of another store before a loop -> permute the declarations.
- 009c7000's list class is the 0x20-byte list of 009a04c0 and 009a1e80: inline constructor (three zeros, pool id -1), separate `Init(8, -1, pool)`, `Term()` in the destructor.

## LESSONS: MONO DELAY AND SWITCH CONTAINER (Dec 23; Wwise, cl 13.10; 009deeb0 18.3, 009de910 36.9, 009b1590 4.2 -> all 100%)
- `mov eax,ebx; sub eax,edi; cmp ecx,eax; cmovb eax,ecx`, ours destroys the max register -> macro-style min with the expression repeated, `x < a - b ? x : a - b`; `if`, a named local and inline min helpers fail (009de910).
- Loop iterator reloaded from the stack each pass, ours keeps it in edi -> last skip conditions in a nested `if (a && b) { ... }` around the body instead of `continue` (009b1590, 66 -> 42 wrong rows).
- `mov ecx,[ecx+8]; mov edx,[ecx+8]` where ours alternates, scratch registers rotated at an earlier virtual call -> `(*list.Begin()).field` with `Begin()` returning a small iterator struct by value.
- `mov eax,[eax+10h]; push eax` where ours loads into ecx -> pass a smart pointer through its `operator T*()`. Default lookup compares against the register that is used later -> assign it: `sw = m_default; p = Exists(sw);`.
- Struct copy with loads and stores in an odd order -> try all orders of the assignments in the constructor body (720 in 90 seconds with matched/scratch/hard_wwise1/mass.py: up to 60 variants per .cpp, each in its own namespace).

## LESSONS: ROTATION SAMPLES AND EDGE AGAINST TRIANGLE (Dec 23; 00bca9d0 40.9 and 00b07330 7.7 -> 100%, 00b09360 26.4 -> 70.9%)
- `mov eax,1` shared by a static guard and a counter where the original has immediates -> `++i; index = i != cap ? i : 0;` instead of `int n = i + 1` (00bca9d0).
- `ecx` still used as `this` after a member call -> the callee's real body earlier in the same file. `add [eax],-1` or a member store in the middle of an x87 vector copy -> `__restrict` on the vector pointer parameters (00b07330, 39 -> 23 wrong rows).
- Vectors with separate lifetimes in one slot and no w stored -> one reused local filled with `setSub3`. Only two address-passed vectors swapped in the frame -> both in one struct; of two results that are compared, the one read first gets the lower slot.
- `mov eax,2` one row too early in a tail -> write the decrement and `return` in every exit; cl merges them later (00b07330).
- `fld [v.y]; fld st(0); fmul [c1.x]`, ours `fld [c]; fmulp` -> copy the point into a small struct with `hkReal m[3]` and read it through `operator[]` (00b09360).
- Only x87 operand orders left -> scan 0 to 32 unused references to confirm the logic, then toggle natural forms together at random (cast instead of a named difference, named reference, inline condition): 27 dummies replaced in one batch of 78 variants (00b07330).
- A symbol count that works from some number upward, not modulo 32, is a threshold: only the function's own locals before or in earlier loops count (00b09360).
- OPEN, matched/scratch/hard_anim2/notes.md: 00b09360 continue from c_diag.cpp; about 23 natural locals are missing (98.9% with dummies).

## RULES DECIDED ON DEC 23: TIMER ASSEMBLY AND FILLER
- Inline assembly is allowed ONLY for the Havok timer (the `rdtsc` time stamp), because the original macro was written that way. Nothing else in the file may be assembly. Mark it `// INLINE ASM: Havok timer` and write it exactly as in tools/match/asmrule.py (`__asm {`, `rdtsc`, `mov dword ptr [ticks], eax`, `}`, each on its own line, not in a macro); any other form is rejected by the pull request check. Needed so far: 00bd8470. Functions that already match without it stay as they are.
- Filler (code that emits nothing and only nudges the compiler: unused locals or references, equal-armed branches, self-assigns) is a LAST RESORT: only when natural forms were searched seriously and the filler gives a MATCH, not just a higher score. Use as little as possible and mark every spot `// FILLER: <what it fixes>`, plus one line in the header. If you find a natural form later, replace it (009df4e0, 00b07330, 00968600).
- Older files with unmarked filler stay valid; add the mark when you edit them.

## LESSONS: TWO MENU HANDLERS THAT NEEDED THE RTM COMPILER (Dec 23; 00b9f645 28.3 and 00b9011f 91.2 -> 100%; source by Bryman360)
- /O1 menu code with `xor eax,eax; inc eax` after `sub eax,K; jne` where SP1 gives only `inc eax` -> `// COMPILER: RTM`, and take out the SP1 workaround (00b9f645: the `default:` block with a barrier; 00b9011f: `int rev = (data->flags >> 1) & 1;` before `bHandled = 1` in the Tab case).
- When you script the test, look for a line that STARTS with `// COMPILER: RTM`: notes often mention the words, and then you test SP1 by mistake.
- No RTM compiler? Do not claim functions whose notes show the RTM sign; say so in the pull request, and the maintainer runs them.

## LESSONS: MOTOR CHAIN AND CONTACT SETUP (Dec 23; 00bec940 5.8 -> 98.9%, 00c1bb70 9.8 -> 91.8%, 00bf5d30 27.4 -> 42.8%)
- Per-row pointer reused in the inner loop -> `rowI = &rows[3 * i]` in the outer loop, then `rowI[j]`. Swapped fmul operands in repeated blocks -> make the block an inline function (00bec940).
- The same math with different operand order in two places -> two separate helpers. Loop over two bodies with a base pointer into the output -> `out.side[n]` by index, body pointer switched at the loop end (00c1bb70).
- `[edx+ebx+off]` with a reloaded index -> the inline helper takes `(s, i, j)` and indexes inside; `[edi+off]` -> a reference or pointer was passed in (00bf5d30).
- Late `lea ebx,[edx+ebx+10h]` before a vector's use -> declare the reference one step early, before a store through another pointer.
- Frame too big in 16-byte steps, a scalar at +0xC inside a vector-sized gap -> a named local sits between aligned vectors; read `s.m_velocities[i + 1]` directly instead of through a local pointer (00bf5d30).
- OPEN, matched/scratch/hard_havok11/notes.md: 00bec940 slots of i and j, two store orders (a23b.cpp has them right but swaps 4 z products); 00c1bb70 78 rows of x87 order; 00bf5d30 continue from b14_0.cpp (114 masked rows, frame 0x1d4 against 0x1c4).

## LESSONS: WAVELET, MOTION STEP AND FRICTION (Dec 23; 00aa2060 18.2 and 00ad59c0 10.2 -> 100%, 00c09730 53.7 -> 99.9%)
- A real `for` loop over the 8 coefficients took 00aa2060 from 45 to 100% (RTM; cl unrolls it): `fld [esi]; fstp [slot]` twice, then `table * s + slot` -> two `setAll4(data[0])`, then `addMul4` in the loop. Guarded static table filled by dword `mov`s -> `static const Row t[8] = { k0, k1, ... }` with file-scope constants.
- `fstp [t]; fld [t]; fstp [dst]` after `fabs` -> `::fabsf(r)`, not `(float)fabs((double)r)`. `add [ptr],4; sub [i],1; jns` -> `for (i = n - 1; i >= 0; motions++, i--)`, in that order (00ad59c0).
- `fld st(0); fmul [x]` on the first component of a scale -> `mul4(hkSimdReal r) { float s = r; x *= s; ... }`; a plain `float` parameter loads `[x]` first. y and x swapped in a squared length -> change the return type between `hkSimdReal` and `float` (00ad59c0).
- `fld max; fmulp; fxch; fstp [t]; fld [t]; fcomp` -> `float maxSq = m * m;` first, then compare. `fld [k]; fld [v]; fld st(0); fmulp` where ours has `fmul [k]` -> name the other factor, `const float invDiag0 = ...;` (00c09730).
- 00ad59c0 adds one known row to refcheck.py (baseline 905): hkQuaternion::setMul exists twice in the exe, at 0061bff0 (game code, 96.6%) and 00ac4600 (Havok, MATCH). Goes away when 0061bff0 is a MATCH.
- OPEN, matched/scratch/hard_havok13/notes.md: 00c09730 one swapped pair, `ang0.z + lin.z` at 0xc097fb.

## LESSONS: SHAPE MASS AND HULL CLEAN-UP (Dec 23; RTM; 00b63610 4.7 -> 99.1%, 00b2e2f0 7.1 -> 86.9%)
- Prologue missing and the "function" starts at a jne target -> the function table split one function in two; look at the bytes before it (00b67162 is the tail of 00b670f0, real size 2,190).
- 1/sqrt block with registers wrong everywhere -> own inline `sqrtInverse(float)` (00b2e2f0, 10.9 -> 86.9%). Array size stored late -> `arr.clear();` right after the declaration. Vector subtraction in the wrong order -> write through `set(x, y, z, w)`.
- `1 - tolerance` computed before a loop -> `const float minDot = 1.0f - config->tol;` inside the loop body. Tolerance spilled as a qword across the sqrt call -> read `config->tol` directly in both places.
- `!found` tested inside an inner loop -> outer `while (!found)`. Frame 0x10 too big -> tail in its own block. Dead `cmp eax,8` -> if/else on the type with the same field read through two classes. Switch blocks out of order -> source case order, no `default:` (00b63610).
- OPEN, matched/scratch/hard_havok12/notes.md: 00b63610 11 rows; 00b2e2f0 38 rows of float registers.

## LESSONS: POSE, BIPED SET-UP AND DECALS (Dec 23; 0096eca0 32.6 -> 96.8%, 009719f0 24.1 -> 91.6%, 00508340 12.6 -> 13.8% but 945 -> 381 wrong rows)
- Matrix written over its own source copy -> `Invert() { Mat t(*this); t.inverse(*this); }` (009719f0, 130 -> 0 rows). First `new X` calls the global operator new, the second is inlined -> `::new X` for the first.
- `sub ecx,1; lea edx,[4*ecx]` in Resize -> user `operator=` on the element plus by-value `int n`. `movzx eax, byte` in a struct copy -> read into `unsigned`, store as `unsigned char`, copy per field. Frame too big and one handle read differs -> `const_cast` on that read only, plus align(8) on the slot type.
- Base index computed twice, loop counter not spilled -> by-value getter for the count. Copy loop not unrolled -> `if (i < n) { dest = ...; do {} while (i < n); }`. One component kept in an aligned struct's own slot -> copy the whole struct, `Vec4 h(positions[i])` (0096eca0).
- Triangle corners loaded once and reused as floats -> local `Vec3` copies through a user copy constructor or `operator=`; third corner declared after the first edge. `u.SetCross(a, b)`, not `u = a.Cross(b)`. Edge values computed before the determinant test -> store them in `Vec3` members (00508340).
- Same helper inlined at first use, called later -> visible bodies: forceinline copy for the first, noinline for the rest.
- OPEN, matched/scratch/hard_big1/notes.md: 0096eca0 16 rows, 009719f0 7 rows (two copy loops), 00508340 the opening matrix product.

## LESSONS: CONSTRAINT PATH SEARCH, A FUNCTION SPLIT IN TWO (Dec 23; RTM; 00b670f0 MATCH at its real size 2,190, 00b67162 was its tail)
- `!found` tested inside an inner loop -> outer `while (!found)`, not do-while. Zero in ebp and `side` in ebx -> repeat the expression `(1 - side)` in the compare as well as in the local. Array clears after the argument pushes -> an inline wrapper that clears the arrays and then calls.
- To join a split function: set the real size in src/Shadowrun_exe_functions.tsv, remove the tail's row, retire the tail's file, then run check.py and constcheck.py.

## LESSONS: DIALOGUE TEXT, OBJECT LIGHTS AND ROUND WHEEL (Dec 23; 008a7c80 27.6 -> 100%, 00701f40 40.2 -> 93.6%, 0090f600 53.1 -> 87.3%)
- `imul eax,2Ch; mov ecx,[first]; lea ecx,[eax+ecx-2Ch]` -> accessor `T& Last() { return first[Count() - 1]; }`, not `args[args.Count() - 1]` (008a7c80).
- Release loads the string pointer before the heap, registers rotated through the whole function -> `long* c = Count(); Mem_FreeOrRelease(c, g_heap);`. `this` reloaded in every switch case -> use it less: `const TextId* text = texts->ids;` once per case. `xor esi,esi; cmp; jne; cmp edx,esi` in a handle check -> `T* r = 0; if (a == b) r = e.ptr; return r;` (008a7c80).
- Local reloaded from the stack after a call, ours keeps it in a register -> the original could not see that callee's body: declare it only (plus noalias if the address-passed locals still share slots). Elem::SetVec4 took 00701f40 from 19.8 to 90.2%. Reverse case, frame too big and locals not sharing slots -> show the small callee's real body as noinline (0090f600).
- Quaternion products -> `h.SetMul(a, b)` writing straight into a separate destination, two locals in turn, not an `operator*` returning a value. Frame 16 bytes short with dwords before a matrix -> align(16) on the matrix type (00701f40).
- `points[0] = pos` copied in each branch -> write it at the start of each arm, the other corners before the test (0090f600, 25.9 -> 87.3%).
- OPEN, matched/scratch/hard_big3/notes.md: 00701f40 115 instructions (xmm choice in the quaternion products), 0090f600 41.

## LESSONS: CONNECTION TICKS AND BANDWIDTH (Dec 23; 0064b600 91.8 -> 98.7%, 0066df20 30.2 -> 91.9%, 006512c0 47.6 -> 48.2% but 188 -> 62 wrong rows)
- 7 kept in ebx/edi for `cmp [state],reg` -> separate consecutive `if (state == 7 ...)` blocks, not nested: cl folds the repeated tests late but still counts them (006512c0).
- Low half of a local struct in a register during a loop, stored only after it -> noalias on the later call that takes its address (006512c0). Whole stack layout wrong in a function with many logs -> `static LogObj* volatile` pointers (0066df20).
- All members off by 8 after adding a 64-bit member -> put the virtuals in a base class. `mov [t],edx; mov [t],0` around an elapsed-time compare -> by-value `operator-` that copies `*this`, subtracts, then masks with 0xffffffff (006512c0).
- `fld` of the member before the integer conversion in `a < b + int` -> pass the integer through a const reference (0066df20).
- 0064b600: no explicit align, one shared loop iterator, nested ifs instead of `continue`, time copies through a reference bound before the byte store.
- A loop helper that suddenly improves the score may only have stopped being inlined: test it with `__forceinline` first.
- OPEN, matched/scratch/hard_big2/notes.md: 0064b600 one group of 8-byte temporaries at esp+0x4c instead of esp+0x34; 0066df20 ebx/edi swap for the cached time; 006512c0 zero kept in ebx from state 6 on (i6_faithful.cpp is the truer version).

## LESSONS: CAPSULES, CYLINDER AND RAIL CURVE (Dec 23; all RTM; 00af9fa0, 00af3680, 00a80780, 00a803a0, 00ab9d30 -> 100%; source started by Bryman360)
- `fst qword [slot]` / `fmul st,st(n)` through the whole function under RTM, original without it -> remove the empty `hkVector4() {}`: with a local vector array it counts as a loop (00a803a0, 00af9fa0). A `for` loop inside `mul4` does the same (00ab9d30).
- Transform loops with wrong operand order or too many spills -> too few symbols: write `operator=` as `(*this)(i) = v(i)` (00af3680, 53 -> 0 wrong rows apart from stack slots).
- `fld [m]; fmul st,st(1)` against `fld st(0); fmul [m]` -> depends on how many symbols the function has: a named reference before the call, a getter by value or by reference, a local copy of the factor in `mul4` (00af9fa0).
- Timer stamp slots wrong, or one flipped `fld [m]; fmul st,st(2)` pair -> Havok timer with stream getters and a `setTime()` member (00a80780). constcheck.py also catches wrong timer strings.
- `lea eax,[4*esi]` where the original has `[base+4*reg]` -> join on the index, `v(J_(i))` (filler, 00af9fa0). Two equal stack slots swapped -> number of local vectors (filler, 00af3680).
- LEADS: 00a7f7b0 and 00a7fc40 (0.3%), 00a7f3e0 (51.6%), 00a672a0: same family, try RTM without the vector constructor and with the marked timer.
- OPEN, matched/scratch/hard_rtm/notes.md: 00a9e7f0 69.4%, the reload order of `dir` in three inlined buildOrthonormal calls.

## LESSONS: ROOM REVERB, BOX TEST AND SITE TRANSFORM (Dec 23; 00a08a00 20.2 -> 98.8%, 00a07020 20.9 -> 92.6%, 00a0a500 22.4 -> 88.6%, 00a0c180 24.0 -> 85.0%, 004fb030 85.2 -> 97.4%, 0088aaf0 86.5 -> 92.6%)
- Matrix product rows wrong everywhere although frame and length are right -> one matrix variable is reused for two roles. Give each role its own matrix, the dead ones in `{ }` blocks so the slots are shared (004fb030; worth trying on 004fe1f0). Two adjacent minors with swapped registers -> swap the two statements, not the operands. First radius sum in the wrong register -> change the read order of the extents.
- Many unused reference locals in an older file -> remove them all at once first, they may do nothing (0088aaf0, 65 of them). `add eax,0xa0; mov eax,[eax+64h]` -> named reference `View& vp = s->views[1]` (00405aa0).
- Wwise, SSE operand order or folding differs per unrolled copy -> depends on the number of locals in the OUTER function, modulo 8: look for natural locals (`ppData`, `bLast`, a ramp target). A low-pass loop close but never exact as a member -> write it out in Execute (00a08a00).
- `mov eax,ecx; jb; mov eax,20; sub ecx,eax; mov [n],eax; shr eax,2` -> `uVec = (uLeft < 32 ? uLeft : 32); n = uVec; uLeft -= n; uVec >>= 2;` (00a0a500). `add ebx,10` right after one channel's store -> increment each pointer straight after its own store. Order of the `add`s in comb loops -> increment the parameters directly.
- 00a08a00 is the STEREO and 00a07020 the MONO version of the room reverb (init 00a06770 selects by channel count).
- OPEN: matched/scratch/hard_wwise3/notes.md (low-pass copies, comb counter slot) and matched/scratch/hard_main/notes.md (00405aa0: field of view temporary must share slot 0x50; better structure in A12.cpp, A13.cpp).

## LESSONS: LEG SOLVER, PREDICTIVE AGENT AND 6x6 INVERSE (Dec 23; 00bd8470 23.7, 00a82bd0 3.8, 00c21f20 2.0 -> all 100%)
- Havok function with a frame far too large and every slot wrong -> a volatile timer stamp turns slot sharing off: use the marked asm timer with a `setTime()` member (00bd8470, frame 0xf4 -> 0x84). `__rdtsc` reached at most 99.3% on 00a82bd0.
- `fld [a]; fmul [b]` order wrong in an inlined block -> depends on how many named references and locals are parsed BEFORE that spot; later ones do not count. Wrong at several spots at once -> add n unused references to see whether the symbol count is the cause, then replace them with natural named locals. Score by the number of wrong spots, not rows.
- `[edi+eax]` where ours has `[eax+edi]` around paired calls -> the original loops over the two blocks, `for (k < 2)`. Zero stores in x, y, z, w order -> `setZero4()` written as `setAll(0)` (00c21f20, RTM).
- Two stores of immediate 0 where ours has `xor edx,edx` and register stores -> set the flag before the inlined `init()` (00a82bd0). Frame too large by a round amount that is never touched -> a function-scope local; a block-scope one shares slots (filler, 00a82bd0).
- refcheck.py baseline is 907: 00bd8470 adds two more rows of the known hkQuaternion::setMul clash (0061bff0 against 00ac4600).

## LESSONS: BUY MENU (Dec 23; 0092aa20 75.8 -> 100%, 9,468 bytes; 0092f040 95.7 -> 99.3%)
- ebx and edi swapped between the constant -1 and the InterlockedDecrement import around text labels -> build the string from the label object, `WS label(game->title);` with `inline WS::WS(Label& l) { Assign(l.Text()); }`. A named text pointer in that constructor brings the swap back.
- Encrypted balance decode with ebx/edx swapped -> `Mask()` and `Coded()` getters in `(~Coded() & Mask()) | (~Mask() & Coded())`, `scale.x` and `scale.y` assigned separately. `mov edx,[vertical]` before the `fld` in a sprite loop -> literal `-1.0f` instead of an extern constant.
- Operand order of the decode or of float products flips -> total number of locals in the function, repeating at about 32; where they stand makes no difference (0092f040). Several stack slots for the same offset copy -> separate `ofs` variables in inner scopes; one slot -> one variable for the function.
- OPEN, matched/scratch/hard_buymenu/notes.md: 0092f040 add order of origin.x at three sites, one balance decode; 009316c0 99.9%, ebx/edi swap in the column headers (`WS label(false); label.Assign(game->columnA.Text());` gives the right registers, but the exception state store comes too early).

## LESSONS: RAGDOLL UPDATE AND FOLLOW CAMERA (Dec 23; 00624010 43.9 -> 99.6%, 00626b60 17.5 -> 40.0%, 008f7160 13.8 -> 15.0% but 1,639 -> 780 wrong rows)
- Made-up slot structs (Frame1, LoA) give the right frame and block everything else: replace them by real locals, even if the frame is wrong for a while (all three).
- Two vectors in high slots that ours puts low -> objects of 16 bytes or less are split into fields and get low slots; one larger struct stays whole (two velocities = one 32-byte struct, 00624010). Frame too large by one matrix -> put the temporary in its own scope.
- Three unused ints after every 3x3 matrix slot -> the matrix is 48 bytes with a translation; a "separate" Vec3 right behind it is that translation (008f7160).
- `movdqa` constant copy into a local vector -> `*(hkQuadReal*)&v = constant`. `mulsd` operands swapped everywhere -> accessor form and total symbol count modulo 32 (00624010, 00626b60).
- setl/sub/and on a counter -> `count = MaxI(count, 0)`. Dot products out of order -> term order y, z, x with the vector component on the left (008f7160).
- OPEN, matched/scratch/hard_ragdoll/notes.md: 00624010 all 1,066 instructions right, frame 0x208 instead of 0x1f8 (poseA 0x10 too high); 00626b60 quaternion product and normalize; 008f7160 frame 0x3c8 instead of 0x3f8, `below` block out of line.

## LESSONS: BIG REVERB (Dec 23; cl 13.10; 009e52f0 42.2 -> 94.4%, 009f8040 32.6 -> 61.9%, 009e64e0 34.4 -> 58.1%, 009e7930 30.2 -> 57.2%, 009e99e0 11.4 -> 36.7%, 009fa290 14.9 -> 32.5%)
- SSE operand roles in unrolled loops vary with period 8 -> number of locals of the OUTER function (locals of inlined members do not count). Scan with dummies for diagnosis only, then use natural locals: ramp targets, `ppData`, `bLast` (009e52f0, 009e7930).
- Order of the `add reg,4` pointer increments -> order in which the pointers are first defined (009e52f0). Right-channel base register -> local `r = i + 8` at the top of the loop (009e64e0).
- `cmp; jb; mov reg,400h` -> `x < 0x400 ? x : 0x400`; `cmovae` after a copy -> `if (a >= b) a = b;`. DC filter -> reuse one local, `f = coeff*memY; f += diff;` (009e7930).
- `jae FAST; test n,n; mov edi,esi; mov [run],edi; jbe` -> `if (uAvail < n) { uRun = uAvail; for (...) } else { uRun = n; do ... while (--uRun); }` (009e7930).
- 009f8040 and 009fa290 read their tap gains from 0x0110c8a8, not 0x0110c858. constcheck.py checks nothing below a byte match: compare tables with the listing by hand.
- OPEN, matched/scratch/hard_reverb/notes.md (tank.py and big.py generate all four big functions): block placement of the delay line's fast loops, pointer registers of the diffuser.

## LESSONS: MORE RTM ONE-LINERS (Dec 23; 00b2d840, 00a7f7b0, 00a7fc40, 00a672a0, 00b15670 -> all 100%)
- `mov reg,imm` in the original where ours has `lea reg,[known reg+n]`, in Havok code -> `// COMPILER: RTM` first; it was the whole fix for 00b2d840, 00a672a0 and 00b15670.
- A STATUS or note that mentions RTM does not switch the compiler: search with `grep '^// COMPILER: RTM'`, and rescore old notes, they may be out of date (00a672a0 already matched).
- Sphere against capsule: `getClosestPoints` and its static twin share one source; the twin is a `static` member (plain `ret` instead of `ret 0x10`) (00a7f7b0, 00a7fc40, from 00a80780).
- 18 files whose notes only mentioned RTM were rescored with the real line: 00aa1bc0 and 00ae1060 -> 100%, 00abb700 28.4 -> 97.2%, 00b3b800 26.3 -> 93.7%, 00b5c2e0 55.5 -> 77.0%; 00a677c0, 00a9e7f0, 00ae16a0 score lower as they stand. `fld st(0)` copies of a scalar before each loop are another RTM sign (00aa1bc0).
- All 528 unfinished files in 0x00a40000-0x00c30000 that had no compiler line (and nobody's claim) were rescored with RTM: 00a47af0, 00a53900, 00b19700, 00b68ca0 -> 100%, 00b6f190 71.2 -> 98.1%, 00b434c0 18.2 -> 96.6%; the rest gain little or nothing without source work. When you finish a rewrite there, score it with both compilers.

## LESSONS: PARTICLE TUBE RINGS (Dec 23; 006cfed0 95.4 -> 97.7%, 006d2cc0 87.5 -> 99.5%, 006cdf00 86.3 -> 98.5%, 006cb9b0 80.3 -> 98.9%, exact sizes, no knobs)
- Code of the first point not hoisted above the branch, about 66 bytes too long -> write the point code in both arms identically.
- Wrong stack slots of the homogeneous point -> `Vec4 h` declared inside each arm with an out-parameter `t.MulTo(h, c)` (006cdf00: before the matrix, by value).
- Order of the 1/w products -> `void Project(Vec3& o) const { o = *this * (one / w); }`. Load order in the matrix product -> `at(i,j) * p[k] + ... * p.W()`.
- Twins need not share one form: separate `c0..c4` in 006cfed0 and 006d2cc0, an array `c[n]` in 006cdf00 and 006cb9b0. Search natural forms with zero dummy locals and score each region separately; that gained more than any pin.
- OPEN, matched/scratch/hard_tubes/notes.md: load order of 1.0f against the matrix value in row 3 of `Mat44::Build`.

## LESSONS: SLOT SHARING IN GAME CODE (Dec 23; 0074de10 99.3 -> 100%, 007cfbb0 99.9, 008f23a0 99.1, 0072d680 98.8%)
- An address-taken local keeps its slot for its whole block. Slots shared with the wrong partner -> other block nesting, for example one block around several objects (0074de10), or locals declared before the `for` (007cfbb0).
- Wrong slot of an unnamed by-reference temporary -> a named local declared outside the loop (007cfbb0).
- Vec3 slots follow the number of real memory references: one variable reused for two roles adds up and moves to a lower slot (008f23a0).
- `mov eax,[ebp]; mov edx,[eax+N]; call edx` with eax and edx swapped -> a getter instead of the field in the compare before it. Two globals loaded A, B but stored B, A -> assign B first (0072d680).
- insndiff masks rows with relocations: swapped vtable stores show only in check.py's own listing (0072d680).
- OPEN, matched/scratch/hard_near_e/notes.md: 007cfbb0 compare reads [this+60h]; 008befb0 which x offset stays in a register.

## LESSONS: REPLACE THE __rdtsc TIMER FIRST (Dec 23; 00a41340, 00a3cc20 99.9, 00a84690 99.5, 00a838b0 98.2, 00ab5250 99.5 -> all 100%)
- Havok function with a timer where only stamp slots, x87 temporaries or a few registers differ -> drop the `__rdtsc` version with all its slot tricks (unions, barriers, volatile) and use the `setTime()` member with the marked asm, plus `getEnd` / `memoryAvailable` / `setEnd` getters. It fixed most or all slots in four of four functions. Converter: matched/scratch/hard_near_b/tm.py; copy the form from 00a41340.
- Stamps in the home slot of another parameter -> the callee that takes that parameter's address was visible: put its real body in the file, test quickly with `__declspec(noalias)` (00a3cc20).
- `add ebx,-2` where ours has `sub ebx,2` -> `const int last = np - 2; if (frame > last) frame = last;` (00a3cc20).
- `mov ecx,[ebp+c]; mov ecx,[ecx]` with the previous call's result stored only after the pushes -> an inline helper that makes the call, reads the member into an output reference and returns the result (00ab5250, RTM).
- `[a+b]` against `[b+a]`, or x87 order flipped far from any edit -> a joint random search over the possible spots (evo.py, then min.py to drop what is not needed), since single changes mislead (00a84690).
- refcheck.py baseline is 910: 00ab5250 adds three more rows of the known hkQuaternion::setMul clash.

## LESSONS: BOX COLLISION AND CURVE TANGENT (Dec 23, all RTM; 00ab97c0 97.6, 00b03200 97.6, 00b04fb0 97.3 -> 100%, 00b20630 98.9 -> 99.6%)
- x87 order wrong in `setInterpolate4` or `mul4` -> copy the factor into a local first, `hkReal r = s;` (00ab97c0; 00a99500 may need the same).
- `mov edx,[lo]` between the data and size loads before a call -> define the small callee as `__declspec(noinline)` in the same file (00b20630, callee 00b1f110; also worth trying in 00b26bb0 and 00b24d00).
- `shr eax; fld [sign]; and eax,70h; fstp` -> change the sign through a named `hkUint32& bits = *(hkUint32*)&sign;` (00b03200, 00b04fb0). `fchs; fstp [sign]` kept for later -> write `-contact.sign` at each use.
- `fld [m]; fmul st,st(n)` against `fld st(n); fmul [m]` in several spots -> number of named symbols, here with period 8: find it with unused references, then replace them by real named locals (00b03200).
- Tail merges wrong in one big body -> split it into inline helpers modelled on the functions that also exist out of line (00b04fb0). An RTM function with a matched SP1 mirror -> copy the mirror's structure and drop its `J_` hacks (00b03200 from 00b02bd0).
- OPEN, matched/scratch/hard_near_d/notes.md: 00b20630 reload order at 0xb20c93; 00a9def0 loads dir.z, y, x, then fldz after the sqrt.

## LESSONS: RTM LEFTOVERS (Dec 23; 00a7f3e0 51.6, 00b434c0 96.6, 00b6f190 98.1, 00b5c2e0 77.0, 00b3b800 93.7, 00abb700 97.2 -> all 100%)
- Wrong register spilled, plus one x87 pair that nothing moves -> make the function a thin wrapper around a `__forceinline` body (00a7f3e0).
- Values kept on the x87 stack across a call only with `noalias`/`__restrict` -> make the callee's real body visible instead (`hkQuaternion::setMul`, noinline) and drop the knobs (00b434c0).
- Knobs written against SP1 are the first suspects under RTM: remove them all, then rescore (00b434c0, 00b5c2e0).
- `fld [m]; fmul st,st(1)` where the original has `fld st(0); fmul [m]` -> `hkReal& r = z; r *= s;` flips exactly that component (00abb700). `fld a; fadd [b]` order wrong in sums -> depends on which components are assigned to themselves, not where (filler, 00b3b800).
- Many scattered x87 flips that change with the number of names -> search for the variant whose FIRST wrong row comes latest, not the one with the fewest wrong rows (00abb700; hard_rtm2/seq.py).
- A 100% byte score can hide a wrong constant: 0.99 against 0.99f in 00b5c2e0, found only by constcheck.py. Always run it.
- refcheck.py baseline is 911: 00b434c0 adds one more row of the known hkQuaternion::setMul clash.

## LESSONS: SCOREBOARD TEXT AND LIGHT CONSTANTS (Dec 23; 004429a0 99.8, 007066b0 96.6 -> 100%, no filler)
- Terms of a sum in the wrong order, or a common sum hoisted -> read some terms through a plain second name, `Record* r = rec;` (004429a0).
- Several stack slots in the wrong order at once -> look for a forced local struct and split it into separate locals; reworking single temporaries did not help (007066b0).
- `lea edx,[base+4*i]; mov esi,[edx]` where ours folds it -> the inlined lookup result in its own local, then `if (found) x = found;`. Zero stores from `bl` instead of immediate 0 -> declare the array before the bool that owns `bl` (007066b0).
- OPEN, matched/scratch/hard_near_f/notes.md: 0055f3c0 add order, 00933210 gear cost loaded early, 006851c0 (4 wrong rows but 1 byte too long: 006851c0.cpp there), 006c1570 position of the import load.

## LESSONS: TIMER CONVERSION, FIRST TWELVE (Dec 23; 00af4c80, 00aa96d0, 00aa94f0, 00a6dda0, 00a5f1a0, 00a94ff0, 00a680b0, 00a5d630, 00a6c610, 00a7ebe0 -> all 100%, SP1)
- The marked asm timer alone solved five of twelve near-misses, and was the first step in five more. Converter: matched/scratch/hard_timer1/conv.py.
- `fld [b.y]; fmul [a.y]` first in a dot product -> `(x) + (y) + z`. Two dot products that differ in one function -> write each one out (00a680b0, 00a5d630). Parentheses around the first product of a sum: `(f0*a*b) + f1*c*d` (00a94ff0).
- Timer stamps in separate slots and end blocks that do not merge -> a needless `volatile` on an extern constant (00a6c610).
- x87 order wrong in a loop far from any edit -> a getter on a member used elsewhere, `getContactMgr()->...`, before trying filler (00a7ebe0).
- About 100 bytes longer under RTM with `fstp qword` spills -> remove the empty `hkVector4() {}` constructor (00a7ebe0, 00a7e430).
- OPEN, matched/scratch/hard_timer1/notes.md: 00a7c540 99.8% (order of popping unused x87 values), 00a7e430 stamp slot weight.

## LESSONS: TIMER CONVERSION, SECOND BATCH (Dec 23; 00aa4fa0, 00a88440, 00a93340, 00a8d560, 00a8d770, 00a8d380, 00a5f480, 00a8a840, 00a83df0, 00a79b40 -> all 100%, no filler)
- Large locals or timer stamps in the wrong slots -> put the later locals into an inner `{ }` block (00a8d560, 00a83df0, 00a79b40).
- Child body key loaded too early -> `setShape` stores the key first, and the key is read via `newBody.m_parent->getShapeKey()` (00a88440, 00a93340).
- `fld t; fld st(0); fadd [x]` on the first component -> `setAll(hkReal a) { hkReal s = a; ... }` (00a8a840).
- Wrong register for an argument of a static helper -> real bodies of all static callees in one file, and RTM (00a5f480 with 00a5eb70 and 00a5f1a0).
- Member reloaded where the original keeps it in a register -> named local pointer (00aa4fa0). Pointer reloaded after a compare -> `hkMemory& mem = *g_hkMemory;` before the call instead of a barrier (00ada320).
- Timer strings can be wrong at 100%: constcheck.py found two ("LtBvTree", "Et"), refcheck.py two more (00a93340: extern names must carry the address the exe uses). Baseline of refcheck.py is 913: 00a88440 adds two rows of the known setMul clash.
- OPEN, matched/scratch/hard_timer2/notes.md: 00a41d60 99.7%, 00ada320 98.7%, 00adc150 98.1%, 00ad9c60 92.3%, 00aa98b0 83.4%.

## LESSONS: CONSTRAINT SOLVER (Dec 23; 00bec940 98.9, 00aaf5b0 99.1, 00bf35d0 99.6 -> all 100%)
- One x87 operand pair that nothing moves -> permute the declaration order of the named references in the inline helper (00bf35d0: jl, ja, jb, imA, imB, linA, linB, angA, angB).
- Loop counters in swapped stack slots -> walking row pointers (`linI = linJ; ... linJ += 3;`) together with offsets read by index; test loop and index forms jointly (00bec940).
- Several swaps that change with the number of names -> fix them in row order and keep the variant whose first wrong row comes latest. An unused name inside a per-call helper copy shifts only the code after that call (00aaf5b0, RTM; 00aaf130 and 00aba6c0 have the same leftover).
- OPEN, matched/scratch/hard_near_c/notes.md: 00b18550 one w pair in case 2; 00b45780 integer load one slot late.

## LESSONS: OLD PINS CAUSE THE LAST WRONG SLOT (Dec 23; 006a7550 99.7, 0080f130 99.9, 00523600 99.8, 0043f410 99.7 -> all 100%, no filler)
- Only one slot or a few differ -> suspect the pins already in the file first (`volatile`, `Pad()` copies); removing them was part of the fix in 0080f130 and 006a7550.
- `fdiv; fstp dword; fld dword; fstp dword [same slot]; call; fld dword` (a float kept as a dword across a call) -> a one-float class with a constructor from double, `Ratio ratio(a / b)`, not `volatile float` (0080f130).
- Two copies of one inlined matrix product with another first-product load order -> two helpers with different accessor kinds (`[i][j]`, `(i,j)`, `m[i][j]`); sweep both together (006a7550).
- Address-taken locals in the wrong slots in a function with C++ exceptions -> `throw()` on library callees as well as noalias (0043f410).
- `add eax,ecx; fld [eax+ebx]` in container copy loops -> a by-value `Min()` for the keep count, an own loop index, `Reserve(const int&)` (00523600, from 00522e00).
- OPEN, matched/scratch/hard_near_g/notes.md: 006c87f0, 0095a9f0, 00875820 (state-3 delta stays one struct), 008e7790 (zero in ebp).

## LESSONS: LAST SLOTS IN GAME CODE (Dec 23; 005dc7f0, 005d5b00 99.2, 0075a5b0 99.5, 0053fc80 99.4, 00941ed0 99.6 -> all 100%, 005017f0 99.7%)
- `[edi+edx]` where ours has `[edx+edi]` on an array member -> a named reference to the member, `short*& arr = areaMap;`, used at every access (005dc7f0).
- Four unused bytes below a big local -> a real `std::vector` member; its element access leaves a dead temporary (005d5b00).
- Loop temporaries share slots with later locals -> declare the iterator and the handle at function level with setter methods, put the rest in blocks (0075a5b0).
- First two terms of an SSE2 sum exchanged -> `double by; by = first product; c.y = by + second + ...` (0053fc80, 005401a0).
- A throw temporary does not share a slot with an earlier local -> no `volatile` in the inlined copy loop, and the local in its own `{ }` (005017f0).
- y loaded before x in an inlined Normalize -> two equal arms around `x *= s` (filler, last resort; 00941ed0, 00871160).
- 0.05 against 0.05f again hidden by a 100% byte score (00941ed0): always run constcheck.py.
- OPEN, matched/scratch/hard_slots/notes.md: 0045e690, 0066c030, 006ac4f0, 005af4c0, 005e2930, 007b2e90, 00698540, 006f3be0.

## LESSONS: START AGAIN WITH ONE PLAIN VECTOR CLASS (Dec 23; 00c1d790, 00c08fa0 99.3, 00afe240 99.7, 00be4870 99.9, 00be0fa0 99.2 -> all 100%, SP1)
- Havok function stuck at 99% with hand-tuned helpers -> throw them all out and restart with one plain class: `dot3` = `(x*a.x)+(y*a.y)+(z*a.z)`, `lengthSquared3` = `dot3(*this)`, `setCross` with nx, ny, nz and then `set()`, scalars copied into a local `hkReal` first. Try `hkSimdReal` both as a typedef and as a struct. The number of wrong rows may rise first, then falls fast. Key step in five of five.
- Six x87 loads before a branch, the unused ones popped in each arm -> local copies of both vectors before the `if` (00afe240).
- y loaded before x in only one of two equal squared lengths -> a named reference for some statements, direct member access for the others; scan every mix (00be4870).
- One swapped fld/fadd at one of several inlined copies -> an own add helper for that call: `x += a.x`, `x = x + a.x`, `x = a.x + x` (00c08fa0).
- Tools in matched/scratch/hard_near_a/: stock.py (the class), mut.py through m.sh (random source changes, about 9 variants per second), mini.py (takes back what is not needed). They can break helpers that the target's bytes do not check: read the result before installing.
- 0.999 against 0.999f again hidden by a 100% byte score (00afe240).

## LESSONS: REF COUNTS AND NOALIAS (Dec 23; 00477df0 99.5, 00476e90 99.4, 0042da00 99.3, 00783a50 99.2, 0088d7f0 99.3 -> all 100%)
- `mov r,[esp+N]; test r,r; add r,-4; push r` without a reload after InterlockedDecrement -> the string never escapes: noalias on the callee that takes its address (00477df0).
- The esp save of a by-value argument shares a dead local's slot -> noalias on the callee that receives that local's address; drop forced structs (00783a50, 0065b7b0; 0066c030 may need the same).
- esi and edi swapped between the import pointer and the result in string cleanup -> a ref-count getter on some of the strings only; search the mix per object (0042da00: the first of five).
- `mulsd` with the wrong destination in Normalize -> write the fallback arm as `Set(...)`, not as three stores (0088d7f0).
- Scratch registers are handed out in turn eax, ecx, edx: all of them rotated by one -> one hidden pick is missing or extra earlier in the function (00659e80, 006c38b0).
- OPEN, matched/scratch/hard_regs2/notes.md: 00441d20, 00433760, 00659e80, 00611860, 008b0b20, 008720a0, 006c38b0, 0065b1b0.

## LESSONS: LOAD ORDER IN GAME CODE (Dec 23; 006add80, 00780150, 00648240 99.8, 006294c0 99.7, 007bf580 99.9, 0066d1f0 99.4 -> all 100%)
- A global log pointer loaded before member stores that come earlier in the source -> a function-local `static LogObj* cached` whose address is never taken (00648240).
- Loads through a returned pointer move past stores to a local -> `__restrict` on that pointer, or `__declspec(restrict)` on the function (0066d1f0).
- `test` with the wrong register at the end of a loop with a skip -> repeat the increment before `continue`, `if (skip) { idx++; continue; }` (007bf580).
- `movzx` registers swapped in a later loop -> split a chained assignment and change its order (006add80).
- One component with the wrong `mulsd` order -> read that one directly and the others through getters; look at earlier scales of the same vector too (006294c0). xmm registers swapped at the start of a normalize -> by-value getter plus a copy constructor `{ *this = v; }` (00780150).
- OPEN, matched/scratch/hard_regs1/notes.md: 008d6c80, 004d21c0, 006a5c30, 00559370, 004d7ce0, 008be180, 00746200, 00713150.

## LESSONS: SSE2 PRODUCTS IN BIG GAME FUNCTIONS (Dec 23; 00896190 91.8 -> 99.5%, 008e00d0 77.0 -> 95.7%, 0056e4c0 82.5 -> 95.1%, 007b97d0 82.7 -> 86.8%)
- `mulsd` with the wrong operand as destination -> swapping `a*b` rarely matters; how each factor is reached does: reference local, full member path, `.At()`, `(i,j)` or a by-value getter. Change it per matrix column first (008e00d0, 0056e4c0).
- One product's spelling changes the register roles of another in the same function -> search them together, scoring wrong rows plus wrong product terms.
- Spilled locals share slots with variables of a closed block -> real nested blocks instead of one Frame struct (00896190). Vector add done as a copy, then in place -> `from = a; from += b;`.
- x, y, z sums interleaved in xmm5-7, translation z first -> `Vec3 p = Vec3(m[3][0], m[3][1], m[3][2]); p += Scale(row, s);` (0056e4c0).
- Rotation starting with the y term -> `b[0]*v.Y() + a[0]*v.X() + c[0]*v.Z()`: matrix by `operator[]`, vector by value getters (007b97d0).
- OPEN, matched/scratch/hard_big4/notes.md: 007b97d0 has a better starting point in b9_best.cpp (128 instead of 145 wrong instructions, 8 bytes too long).

## LESSONS: REFERENCES TO LOCALS (Dec 23; 0066d790 98.0, 0071fa10 98.6, 0074a570 98.0, 007b07c0 98.1 -> all 100%, 00466740 99.0%)
- A double compared with a passed limit, inlined twice, with wrong operand order, slots or tail merge -> bind both sides to references: `double& limit = limitValue; double& elapsed = elapsedValue; if (elapsed < limit)`; one of the two is not enough (007b07c0).
- `J_()` on a call result can often become `T* result = f(); T*& r = result;` (0066d790; same score in 0068dea0). Try it wherever `J_` is left.
- `push 0` after the member zero stores of an inlined Clear -> small inline methods on the member type, `head.Zero(); tail.Zero();` (0066d790).
- `this` loaded right after InterlockedIncrement -> the store and the increment in one inline method, `server->SetPending(id, notifier)` (0071fa10).
- All slots 4 off because a spill reuses a dead parameter home -> `Roster*& p = dst; Roster& out = *p;`; no volatile on the global; noalias on the callee that gets the string's address (0074a570).
- Late slots shifted after loops -> declare by-address temporaries before the outer loop, one per loop, and pass them by reference to the helper (00466740).
- OPEN, matched/scratch/hard_near_h/notes.md: nine functions; 007254e0 has a version with 3 wrong rows but 2 bytes too short.

## LESSONS: ARGUMENT SPLIT AND EARLY EXITS (Dec 23; 004bdd70, 00891090 96.1, 008d0e70 96.7, 008fb780 95.5, 00662ff0 97.1, 00923210 97.9 -> all 100%, no filler; 0065c770 95.0 -> 99.8%)
- An inner call's vptr is loaded after some pushes -> those pushes are arguments of the OUTER call; the esp offset after the inner call shows how many arguments it pops (008d0e70, 008fb780).
- Several slots permuted, code otherwise equal, early exits in a loop -> `break` to the shared return instead of `return x` (004bdd70, all 17 slots).
- A local shares its slot with an earlier handle entry, the original keeps them apart -> `Vec3 v_; Vec3& v = v_;` (00891090).
- Value reloaded right after `cmp level,[cfg+20Ch]`, before `jl` -> `LogCfg* volatile cfg` in the log object, plus noalias on the callee that takes the local's address (00662ff0).
- Dead `mov [slot],0` after a time subtraction -> Time as a union of a 64-bit value and lo/hi, `d.value = (unsigned)(value - t.value)`; declare that variable before the test and reuse it (0065c770, from 0064f5d0).
- An argument pair copied through esp before the array base -> copy constructor `{ *this = o; }` (00923210).
- constcheck.py found L"x" for L"" and 1.0f for pi in 008fb780 at 100%. A stale STATUS line hides reference errors, since refcheck.py reads only files marked MATCH (00696ee0).

## LESSONS: LAST x87 PAIRS IN HAVOK, SECOND ROUND (Dec 23; 00ab6200, 00be1a40, 00b3a670, 00b63050, 00a69c80, 00a99500, 00ae5a50, 00be2290 -> all 100%; 00ab4100 99.7, 00bf2ff0 99.1%)
- Only fld/fmul order is wrong and tuning the old helpers is stuck -> start again from one plain vector class, then random mutations (00ae5a50: 5,000 variants of the old helpers did nothing, the plain class took 36 seconds).
- One block is wrong -> re-draw only that block's helpers, starting from the best state (00a99500: 80 samples).
- Swapped operands in one statement -> a named reference for that argument, direct access for the others (00be1a40, 00b3a670).
- Stores scheduled differently around a call -> make the callee's real body visible as noinline (00b63050).
- `do {} while (--i >= 0)` where a `for` gets unrolled (00be1a40).
- A pair that survives several thousand variants does not react to its own expression: change something else. After a mutation run remove unused helpers and read the rest, since the bytes do not check them all.
- OPEN, matched/scratch/hard_x87b/notes.md: 00b3fb80, 00b3fef0 and 00b3f820 share one leftover (y and z products of the two interpolations); solving one should solve all three.

## LESSONS: HAVOK, PLAIN FORM FIRST (Dec 24; 14 of hard_560-575 and 7 of 10 larger timer functions -> 100%)
- Drop all old knobs, write the function in plain Havok form, vary the helpers' component forms jointly, then simplify the match. Hand-made frame structs gave wrong frames; natural locals, `hkLocalArray` and constructors gave the exact one (00b5a910 70.7 -> 100%).
- One x87 pair flipped far from any cause -> only the total number of local symbols may matter, not where they stand; vary the count both ways (00b2b8c0).
- z/y multiply flipped in normalize -> `(x*x)+(y*y)+(z*z)`, mul4 with a const local copy (00aba6c0, 00aaf130). x/y load order in the squares -> `x*x + (y*y) + z*z`, setSub4 by index, `const hkReal s = lengthInverse3(); mul4(s);` (00b2c3e0).
- z of an interpolation flipped -> plain structure without barriers, const local copy of the blend amount (00b3f500).
- Apparent volatile reload plus index loop -> an inlined row builder in a pointer loop (00be3070, as 00be2290). Two inlined setRotatedDir copies that differ -> one with named b0/b1/b2 locals, the other reads v directly (00be0c60, 00be2600).
- Copy temporaries of an inlined transform in the wrong register -> fetch both shape pointers before the first transform (00a78230, 00a77af0). Rotated-inverse rows -> `a*v0 + (b*v1) + (c*v2)`; pointer spilled inside a branch -> no named local, call the getter in both branches (00af5a70).
- Later registers swapped though rows look equal -> check the jump targets (00a858a0). Normal dot product in the wrong order -> named vertex references, cross product into a temporary that is copied (00a54c50). Unused out-ints below an aligned object -> `int planes[2]` inside an inline helper (00b29a60).
- OPEN: 00a52e30 (a version with filler has 2 rows left), 00a66730, 00af6b00, see matched/scratch/hard_timer3/notes.md; 00b061f0, 00b2b8c0, see hard_x87/notes.md.

## LESSONS: ONE KNOB PER COMPONENT (Dec 24; 00a5d940 97.2 -> 100%, 00bef750 96.5 -> 99.8, 00ab92e0 94.3 -> 99.1%)
- A Havok function stuck around 97% with the plain class -> score it with `// COMPILER: RTM` first (00a5d940).
- Wrong `fld [a]; fmul [b]` order -> do not rewrite the statement (180 spellings gave one result in 00bef750); vary the accessor per component in the inlined helpers (`a.x`, `a(0)`, `(*this)(0)`) with a genetic search, tools gt.py and hv.py in matched/scratch/hard_plain.
- Row pointer base off by 0x10 -> name the address: `const hkVector4* ang = &lr.angularA;`, then `ang[0]`, `ang[1]` (00bef750). `add eax, ecx` address form -> `const hkVector4* pts = &m_points[0];`, then `pts[p1 + 1]`, `pts[p1]` (00ab92e0).
- Unused members, declarations or globals before the class change nothing (up to 32 tried on five functions).
- OPEN, one pair left each: 00c1cf20, 00c09730, 00bef750, 00b10260, 00b18550; notes in matched/scratch/hard_plain/notes.md.

## LESSON: GETTERS AS REAL MEMBER FUNCTIONS (Dec 24; 00ab4100, 00b3fef0, 00b3f820, 00b3fb80 97.6-99.7 -> 100%, no filler)
- Havok near-miss with x87 pairs left -> one plain vector class (sqrtf, __forceinline, no copy constructor) plus getters written as real member functions of their classes; it solved three siblings that thousands of variants had not.

## LESSON: NESTED DIVIDE HELPER (Dec 24; 00879d80, 008f1410 97.4, 00781d90 98.8 -> 100%, no filler)
- First product of a normalize has the other `mulsd` operand order than y and z -> nested inline helpers, `DivideBy(len) { Scale(1/len); }`.
- The null id at 01277b08 is one `unsigned __int64`, not two ints.

## LESSONS: MATRIX PRODUCTS, ONE HELPER AGAIN (Dec 24; 006a5c30, 005beee0, 0087d080, 008d58b0, 007bd890 97.3-99.8 -> 100%, no filler)
- Pins in the file -> start again from one plain helper and search accessor, term order, cast and named result together (006a5c30: `Mul(o, a, b)` with `a.At(i,k) * b[k][j]`, y term first), then reduce the hit to uniform forms. Tools: ga.py, simp.py, show.py in matched/scratch/hard_sse.
- Two floats that share slots with the x and z of a dead vector are x and z of a second Vec3 whose y is unused (007bd890).
- `cvtps2pd` order before `comisd` -> read one side through a value getter, try `>=` against `<=` (007bd890).
- `subsd`/`addsd` on the wrong register after a two-way select -> the full expression in both arms (005beee0).
- `Normalize() { float len = Length(); *this *= (float)(1.0 / len); }` with `operator*=(const float&)` (0087d080). Rows read through `Vec3::operator[]`, one helper per product (008d58b0).
- OPEN: 00969100 (g969c.py) and 007b59c0 (g7b5.py) are the least explored, see matched/scratch/hard_sse/notes.md.

## LESSON: THE OPERAND NAMED LATER IS THE DESTINATION (Dec 24; 0077eef0, 0061bff0, 006dcbc0 94.1-96.6 -> 100%)
- The `mulsd` destination is the operand whose symbol is first named LATER in the function: reorder the reference declarations (0061bff0: `const hkVector4& b = q1.m_vec;` before `a = q0.m_vec`); accessor forms did nothing there.

## LESSONS: GAME LEFTOVERS 93-96% (Dec 24; 005dfee0, 0078ce90, 004af130 -> 100%, 00691400 99.7, 00649b90 99.5, 0068bc90 99.0, 005156a0 98.5%)
- Quotient stored to its slot and kept in xmm0, other arm reloads the slot -> `if (c) { cur = a / b; scale = cur; } else cur = scale;`; `comiss` in a float compare -> inline `Gt(const float&, const float&)` under `float_control(precise, off)` (004af130).
- All slots wrong in a function with lazy logs -> `static LogObj* volatile cached` for the first log. Dead `mov [slot],0` -> Time as a union of a 64-bit value and lo/hi, `Since(Time)` by value. Field reloads one group late -> store through references, compute through `const Sample&` (00649b90).
- Load order in quaternion products -> mix member accessors `X()`, `At(i)`, `[i]`, `Q()` with a random climb (005156a0: 34 wrong rows to 2).
- `imul esi,[w]` for neighbour cells -> `idx = Index(dx,dy,z) + Index(x0,y0,0)` (005dfee0).
- esi/edi swapped between this and out -> inline setter with two parameters, `SetScale(a,b)`; early load before stores -> `__restrict` on the returned pointer (0078ce90).
- Store/vptr order around a call -> `__declspec(noalias)` on the callee (00691400). `lea ecx,[result]` hoisted out of branches -> flat `if (!winner) { ...; continue; }` before the object (0068bc90).
- OPEN: nine functions, matched/scratch/hard_near_j/notes.md. 007c5cc0: the right statement order is in 007c5cc0a.cpp (lower score).

## LESSONS: SMALL SOURCE FORMS (Dec 24; 008cfe30 97.5 -> 98.8%, hard_726-737)
- `mov edx,[h]; cmp edx,[g]; jne; mov edx,[h+4]; cmp edx,[g+4]` -> a plain 64-bit `!=` on an `unsigned __int64` global. `lea eax,[edx+edi]; mov edx,[eax]` instead of a folded address -> `T* h = &items[k];` while the test reads `items[k]` again (00781d90).
- Load order differs at one of two inlined transforms -> swap the helper's argument order at that site, `(mat, vec)` against `(vec, mat)` (008cfe30).
- OPEN: 007bb1e0 (cleaner source 7b_2.cpp), 004c1a00 (4c_2.cpp has fewer wrong rows), 0064b600, 006b2ba0, 006c30e0, 00812de0, 00815ad0, 0054d0f0, see matched/scratch/hard_near_k/notes.md.

## LESSONS: GAME FUNCTIONS AT 92-95% (Dec 24; 00877820, 00616a10, 007759d0, 00878970, 005294e0 -> 100%, no filler; 005e3f10 99.8, 0069dd10 99.2, 0059b960 96.8%)
- Float operand roles wrong all over a vector function -> `Negate()` as a method, an unnamed scale argument (`SetScaled(a, 1/sqrt)`), and `Vec3 v; v = a.Cross(b);` instead of initialising (005294e0).
- Float registers shifted by one in a loop -> `Square(const float&)` instead of by value (005e3f10).
- Scratch registers after a call argument rotated by one -> read that argument through an inline getter (0069dd10).
- An effect launch written inline -> `(new Event(...))->Launch(t, a, b)` with target, colour and Post calls inside the helper (00877820, 00878970).
- Heap load and pointer swapped in a string release -> different release forms (string classes) per loop (0059b960).
- OPEN: matched/scratch/hard_mid/notes.md.

## LESSONS: HAVOK, EXACT HELPER SHAPE (Dec 24; 00a52e30 74.3, 00aff680 98.3 -> 100%, no filler; 00a66730 64.5 -> 99.3, 00b2b8c0 99.8%)
- x87 order wrong in many places -> one plain `hkVector4`, all helpers `__forceinline`, `hkSimdReal` as a typedef of float, helpers nested as in the original. Only the number of local symbols modulo 32 matters; rows that no pad count moves mean the structure is wrong (tools knob.py, padscan.py, phase.py in matched/scratch/hard_x87c).
- Interpolation helpers are member functions that use getters, not free functions that take the struct by reference (00b3f820, 00b3fb80).
- Havok timer: one shared "Et" stamp -> in the destructor of a scope object (00a52e30); a copy at each return -> written before each `return` (00a66730). check.py gave 100% with the wrong timer string; only constcheck.py caught it.
- Transform into an output record -> write through `hkContactPoint& pc = point.m_contact;`, read the input through references and then copy it, `const hkVector4& tr = t.getTranslation();` (00aff680).
- 00b3f500 matches with this class without its filler (still to be replaced).

## LESSONS: PARTICLE SIBLINGS AND CLAMPS (Dec 24; 006de760, 00941ac0 -> 100%, 006db8a0 94.8 -> 99.7, 0062baa0 96.8 -> 99.7, 008929a0 96.4 -> 98.0%)
- A sibling of a matched function -> start from the matched sibling's tail and search only the remaining rows (006de760, 006db8a0 from 006dcbc0).
- Matrix loads scheduled before the last `pos.z` store -> `Vec3& pos = out->pos;` used for all position writes (006db8a0). World transform inlined with three floats -> `right.Transform(origin, source.x, source.y, source.z)`.
- `movaps xmm0, xmm3` with a late store in a clamp to zero -> `v -= dt; v = v < 0 ? 0 : v;`; also try `v = MaxH(0.0f, v - dt)` (008929a0). Separate helper copies per normalize and cross (0062baa0).
- OPEN: 006db8a0 (best_g5b8.cpp has 3 real rows wrong), 0062baa0, 008929a0, 006df570, 0053f4b0, 005ee1e0, 006c6b60, see matched/scratch/hard_sse2/notes.md.

## LESSONS: LIBRARY LEFTOVERS (Dec 24; 11 of hard_700-713 and 007bacb0, 00741e10, 008de670, 00884840 -> 100%)
- `cmp [m],reg` (register known to be 0) after a counted loop, original has `cmp [m],0` -> RTM compiler (00b98845).
- `push 0` and `lea eax,[x]` swapped before an argument that is itself a call without arguments -> that callee's calling convention, `__stdcall` against `__cdecl` (00ba6dac).
- Wrong x87 pop order or an esi/edi swap -> `noalias_sweep.py --singles` first (00b8d332, 00b95504).
- `fstp t; fld t; fst [field]` or rotated float slots -> keep the product or difference in a `const double` and convert at use (00b2b3f0, 00b63d90).
- ecx/edx swapped in a later `end()` -> store directly in both arms (00a8e0f0). `movzx ecx,word [edi]` against `mov cx,[edi]` in a swap loop -> two walking pointers (00b75dca). Zeros not shared after a call -> visible noinline body of the callee (00b91fa4).
- movzx ecx/edx swapped in a 24-bit read indexed by `c - K` -> used locals for `c - K` before the `if` (00aeb6e0).
- Constant 1 kept in ebx through a lock guard -> the guard's destructor tests the lock count (008de670, 007bacb0, 00884840; marked filler).

## LESSONS: 85-92% GROUP (Dec 24; 005e57d0, 008cb5a0, 004cd660, 0093db00 -> 100%)
- y and z re-read after each store but x kept in a register in an inlined normalize -> a length helper with `const float&` parameters and a second reference to the source vector for the scaling (008cb5a0).
- Load and `addsd` one row off in a compare -> `a + step < b`, not `b > a + step`; direction setup `Vec3 dir(target); dir -= pos; dir.y = 0;` (005e57d0).
- `lea ecx,[ebx+4]; sub eax,ecx; sar; memmove_s` -> a real `std::vector::erase` (0093db00). Plain iterators and noalias on the find function (004cd660). Three 9-float arrays 4 bytes off -> one `float sh[3][9]` (0054d410).
- OPEN, with a more correct but lower-scoring source each: 004ffb60 (the y formula in the file is wrong), 004ebc10 (items are 20 bytes, not 28), 0066a0a0; see matched/scratch/hard_mid2/notes.md.

## LESSONS: hkSimdReal AS A STRUCT (Dec 24; 00b18550, 00b10260, 00c1cf20, 00ab92e0 -> 100%, no filler)
- One x87 pair left that only moves around -> make `hkSimdReal` a struct instead of a typedef (or the other way round), or pass an unused parameter on to the inline helper; unused references alone did not fix it (00b18550, 00c1cf20, 00b10260).
- `[eax+ecx]` against `[ecx+eax]` -> `int p2 = p1 + 1;` between two separate `if (...) break;` lines (00ab92e0).
- `add edi,7` between two 16-bit reads -> `a = ...; commands += 7; b = commands[-2]...`; shape pointer loaded in another order than the key -> named `const hkpShape* shape` before `getContainer()` (00b15a80).
- OPEN: 00c09730, 00bef750, 00b18ab0, 00b45780, 00c09dc0, 00bbe940, 00b15a80, see matched/scratch/hard_x87d/notes.md.

## LESSONS: 72-90% GROUP (Dec 24; 0048a0c0 83.8, 00822a00, 008d0830, 00886960 -> 100%, 0069da20 84.6 -> 99.2%)
- Low score with the right shape -> check field offsets first (0048a0c0: the owner id is at 0x1c, not 0x18). Swapped load order of call arguments -> read one argument through an inline getter; `throw()` on the String constructor.
- A folded stack-slot address -> construct the vector with placement new inside the call argument (00822a00).
- OPEN: 00866d50 and 0087b8a0 share one problem (handle taken through a copy or through the original variable), see matched/scratch/hard_mid3/notes.md.

## LESSONS: SECOND ROUND ON GAME FUNCTIONS (Dec 24; 00960f90 85.0, 0088c460 91.3, 00692da0, 00741e10 92.3, 007b3500 93.7, 0061e9c0 94.8, 0062baa0 99.7 -> 100%, no filler)
- Float limits loaded once and reused, but widened with `cvtps2pd` at each use -> `static float g_x = 0.785f;`, file-local, never written, NOT const; `static const` folds them, `extern const` loads them too early (00960f90).
- Matrix elements stay in registers across stores to a local matrix that is passed to calls -> `__declspec(noalias)` on the out-of-line member functions (0088c460).
- One wrong factor, or y*y before x*x -> spell just that element differently from its neighbours, `t.r0[2]`, or `v[1]*v[1]` with `const float* v = &x` (0088c460, 0062baa0).
- Late zero in the wrong register -> nested `if`s instead of `&&` in the smart pointer destructor (00741e10). Object and its string swapped in ebx/ebp -> one string getter with an early return (00692da0).
- Inner `test; jle` kept after an identical outer test -> outer `if (used > 0)`, inner `if (0 < n)` (007b3500). Matrix copy scheduled wrongly -> `operator=` that copies rows through `Vec3*` (0061e9c0).
- OPEN: 006db8a0 (x row), 008d4590, 00907a10, 008cc4e0, see matched/scratch/hard_round2/notes.md.

## LESSONS: WWISE AND LIBRARY, SECOND GROUP (Dec 24; 00990d80, 00a95c30 -> 100%, 009f5dd0 87.1 -> 94.9, 00b86a58 97.8 -> 99.1, 00aea4c0 25.7 -> 63.6%)
- `__declspec(noalias)` does not exist in cl 13.10: skip the sweep on `// COMPILER: 1310` files.
- ebx/edi swapped in a Wwise list loop -> increment through a node copy, `p = pItem; pItem = p->pNext; pPrev = p;` (00990d80).
- `m_dimA` stored before the vptr load in an inlined `gsk.init` -> `__restrict` on shapeA (00a95c30, as 00a962e0).
- `lea` of a member array after the loop guard -> set the pointer after `if (n <= 0) return;` and use do-while.
- A twin with several inlined copies of one helper -> give each call site its own helper set first (00aea4c0).

## LESSON: PARTIALS WITHOUT PADS (Dec 24; 00c1b8c0, 00b37780, 00c08960, 00b40600, 00b69940, 00c1c750 -> 100%, no filler; 00be3ff0 98.8, 00a94830 98.4, 00b28f10 96.8, 00c1bb70 96.3%)
- A random search over natural variants only (locals that are really used, no pads) reaches the same score within about 1,000 variants (t40.py, t42.py in matched/scratch/hard_x87e).
- OPEN: 00b3d020 and 00ae23c0 (setMulInverseMul products), 00a6a1d0, 00ace3d0, 00a62400, 00b0d030, see notes.md there.

## LESSONS: USE-COUNT KNOB, SEARCHED EVERYWHERE (Dec 24; 00af7690 87.8, 00acd2f0 88.1, 00a4eb10 94.5 -> 100%, marked filler)
- Last resort for a pure register swap: try the use-count knob over every local and every line by script, not only on the variable with the wrong register; the spot that worked was after a later call (kn.py, kc.py, kc2.py in matched/scratch/hard_lib3). Mark it `// FILLER:`.
- Two `lea ecx,[esi+N]` entries into one call block -> write the call out in both cases, not with a goto (00af7690).
- A string temporary kept in a register across `+=` -> the real `operator+=` body in the file, noinline (00a4eb10).

## LESSONS: 69-86% GROUP (Dec 24; 008647d0, 00911680, 0063a8c0, 006005d0, 00959e00 -> 100%; 00528510 89.3, 005750d0 88.0, 007d7db0 72.9%)
- hkQsTransform products -> copy the helpers of the matched 0095b0e0, then knobs.py (00959e00 76 -> 100%).
- Tile masks -> a small `Bits` class with Set/Get removes the `& 31` masks (006005d0).
- Second handle resolve that reuses the loaded handle -> read the tag back non-volatile in the first resolve (008647d0). 64-bit id compare in the last loop -> `operator!=` with a volatile read of the handle (00911680).
- List erase -> iterator by value, `return It(next)` (0063a8c0). Float conversion order -> a user copy constructor on Vec3 (005750d0).
- OPEN: 005ff970 (8 wrong rows in out/best_y5ff.cpp), 00507d60 (r507.cpp), 00964f70, 00715b30, 00514380, see matched/scratch/hard_mid4/notes.md.

## LESSONS: LARGER GAME FUNCTIONS, THIRD ROUND (Dec 24; 0062a1a0 -> 100%, no filler; 00969100 99.6, 007b59c0 98.9, 0096c5f0 94.9%)
- x and y swapped through a whole matrix product -> store the offset in natural order (`m[3][0] = offset.x`, then y, then z), no y-first locals (00969100).
- Matrix products: search with the same accessor for a whole column before tuning single cells (00969100, 0096c5f0).
- 0.1f and -0.1f loaded in the wrong order -> `static const float kMin = 0.1f;` and `-kMin` (007b59c0).
- `cvtss2sd xmm,[esp+N]` instead of `movss; cvtps2pd` for a struct passed by address -> `noalias` on the called function. Value reloaded and stored back to the same slot -> a small object in its own closed block and a by-value abs helper. Frame too large with dead `w` stores -> remove a `const V& v = *this` alias inside the helper (0062a1a0).
- Odd double constants: 1.745329238474369 is `100.0 * 0.017453292f`, 0.08726646192371845 is `5.0 * 0.017453292f` (0062a1a0).
- OPEN: 006851c0, 006c1570, 00569740, 0096ba50, 0070f0c0, see matched/scratch/hard_round3/notes.md.

## LESSONS: LAST ROWS, OLD KNOBS OUT FIRST (Dec 24; 00649b90, 0068dea0 -> 100%, no filler; 005156a0, 008e4880, 00466740 -> 100%, one marked filler each)
- Take the old `x ? x : x` out first, even if the score drops, then try one knob at every place, also inside the inline helpers and expanded log macros (knob.py, tp.py in matched/scratch/hard_last). Then look for the natural form of a hit: a getter (`sent.Lo() - received.Lo()`) or a named bool (`bool changed = a.Differs(b); if (changed)`) often gives the same code.
- Two more wrappers for the search: a `const T&` identity and a by-value copy.
- Never run two scripts in the same variant folder: they read each other's .obj files and give false hits.
- OPEN: 0068bc90 (s5_68b.cpp has the right frame, only scratch registers from row 322 on), 0069dd10, 0069da20, 00691400, 00636250, 005e3f10, see matched/scratch/hard_last/notes.md.

## OPEN: LARGE NEAR-MATCHES (Dec 24; 009316c0 -> 100%, no filler; 0096eca0 97.0%)
- 006cfed0: matched/scratch/hard_large/sq_best2.cpp is one `addsd` off in the sum for `m[3][0]` (original `c += (a+b); d += c`). 696 groupings and 2,400 accessor mixes tried.
- A `NodeCount()` getter in the loop fixed the loop counter of 0096eca0. 006cdf00 and 004c4340: the wide searches (gq.py) never ran. Rest in matched/scratch/hard_large/notes.md.

## LESSONS: LIBRARY REGISTER SWAPS (Dec 24; 00b0d030, 00a62400, 00b6e4f0, 00b19a70, 00ace3d0 -> 100%, no filler; 00ada320, 00b64d80, 00a6a1d0, 00b92daa, 00bc9db0 -> 100%, marked filler)
- Load hoisted above a compare -> write the index load and the array pointer in both arms (00ace3d0). Value reloaded right after a store -> read it back into a `const double` (00b6e4f0).
- y loaded before x in a squared length -> pass the vector by value to the helper. Two float constants in swapped registers -> one shared clamp after the arms instead of one in each (00bc9db0).
- Out-float shares a slot with another local -> pass the caller's own variable by reference, temporaries in inner blocks (00b92daa).
- Last resort, marked `// FILLER:`: the same statement in both arms, `if (c) S; else S;`, leaves no code but raises the priority of every variable in S (00bc9db0). Two member addresses swapped (ebx/edi) -> `if (&member) _ReadWriteBarrier(); else _ReadWriteBarrier();` near an existing `lea` of that member (00b92daa).
- OPEN: 00b20630, 00acf250 (keep_00acf250_9953.cpp), 00adc150, 00bd4f80, 00ad9c60, see matched/scratch/hard_lib4/notes.md.

## LESSONS: GAME FUNCTIONS 58-91% (Dec 24; 00483970, 004b7c10, 004ed9f0, 008d9cb0, 007286d0 -> 100%, no filler; 007a8c50 -> 100%, one marked filler; 007bb910 97.7, 00687630 94.1%)
- Run knobs.py again (80 s) once the structure is right: it names the expression to rewrite, and a plain rewrite there then often gives 100% without the knob (008d9cb0, 007286d0).
- Registers rotated in a loop far from the cause -> one long member path used as a call argument; put it in a named local (007286d0).
- Array copies with wrong registers -> iterator constructor takes `Cache* const& p`, iterator from an inline `MakeIter(ids)`. `cmp ebx,edx; jge; mov edx,ebx` in a resize -> `int keep = capacity; if (n < keep) keep = n;` (008d9cb0).
- `mov eax,[edi]; add eax,edx; add eax,ecx; fstp [eax]` in a struct copy -> `Vec3 : Vec2` with a two-step loop in `Vec2::operator=` (007bb910).
- `fstp; fld; fabs; fstp; fld; fstp` on one slot -> the real `<cmath>` `fabsf` (00687630). `fcompi` -> `/arch:SSE` is missing from FLAGS (004ed9f0).
- `cmp eax,ecx` on two loaded iterators -> both by value to an inline compare (004b7c10, 007a8c50). `mov eax,[eax]` after a call that returns a class -> declare the iterator first, then assign (007a8c50).
- OPEN: 0045bee0, 0066a800, 00560770, 009427d0, 0074b650, 00745e50, 0077f3f0; 006c8420 and 0082d860 had only an automatic run. See matched/scratch/hard_mid5/notes.md.

## LESSONS: WWISE, THIRD GROUP (cl 13.10, Dec 24; 0099bdb0, 009dc5b0, 009dc8f0, 00991ed0, 009b0cf0, 009c9cf0, 009bb160, 009b7e20, 009d6eb0 -> 100%, no filler; 00998fc0 marked filler)
- Two neighbouring bool bit fields written together -> read the bytes as `char`, store with `!= 0` (009bb160). A member as call argument -> copy it into a local first (`unsigned long ulID = m_ulID;`), which fixes the registers of later calls (009bb160).
- A loop's `res = 3; break;` block in the wrong place -> move the "found" work after the loop, only store its values inside (009b7e20).
- Fresh `xor eax,eax` for zero arguments instead of a cached zero -> an `__int64` local for the 64-bit argument. Register rotation after a select -> two full branches that each make the call (009d6eb0).
- `sub [m],r; sbb [m+4],0` -> `-=` in an inline helper that takes the amount by const reference (009dc5b0).
- ebx/edi swapped in a list loop -> `p = it.cur; it.cur = p->next; it.prev = p` (00991ed0). `mov eax,edi; mov [global],eax` in an erase -> a separate inline unlink function (0099bdb0).
- Count and array swapped -> `arr[k++]` instead of a moving pointer (009b0cf0). Late `push esi/edi` -> `break` on failures instead of `return` (00998fc0). Store before the argument pushes -> store through a small struct's `operator=` (009c9cf0).
- OPEN: 009ce650, 0099b100, 009d1250, 00996100, 009ce350, 009ab6a0, 00991aa0, 009acd10 (near/k_ad0.cpp 91.4%), see matched/scratch/hard_wwise3/near/notes.md.

## LESSONS: SLOTS AND ONE-ROW SWAPS (Dec 24; 00992f70, 00710580, 0043e1d0 -> 100%, no filler; 006ac4f0, 0066c030 -> 100%, one marked filler each; 009dd460 99.2%)
- An int-to-float temp lands in a local's slot instead of the dead parameter's -> the parameter's address must not be taken: use the parameter directly, no copy, and give the out-call its own `u32 info;` (00992f70).
- A float spill goes to the wrong dead argument slot -> an inline member with an out-parameter, `float dist; a.Dist(b, dist);` (006ac4f0). Ours reuses a dead argument's slot, the original does not -> the argument's address escapes somewhere, for example into a log line (0066c030).
- Scratch registers rotated around string calls -> check which string function is really called; 0x45cc40 is `operator+=(const char*)` (00710580).
- A value and `&temp` swap eax/ecx in a call -> an inline member that holds the named temp, `Send(p) { WString w(p); Post(f4, .., &w); }` (0043e1d0). Two float slots exchanged -> swap which one receives the call result, `maxDist = f(); bestDist = maxDist;` (009dd460).
- OPEN: 0045e690, 005e2930, 00698540, 00611860, 006f3be0, 008f23a0, 009a4e30, 005da6c0 (with 005da810), 004d1ef0, 008f6910, see matched/scratch/hard_last2/notes.md.

## LESSONS: PHYSICS FLOAT ORDER (Dec 24; 00b2b8c0, 00b40f60, 00b061f0, 00a83540 -> 100%, no filler)
- `fld st(0); fmul [m]` when scaling a vector -> a `double` scalar parameter and a loop through a reference: `for (int i = 0; i < 4; i++) { float& c = v(i); c *= rs; }` (00b061f0).
- One scale site differs from the others -> give that call its own helper with a `double` local or parameter (00a41d60, down to one row).
- Wrong timer stamp slots with `__rdtsc` -> the marked asm timer (allowed only for the Havok timer) plus a natural body (00a83540). Copy the timer helpers TimeMark / TimeLog from that file, not the Havok macros.
- Many x87 rows wrong at once -> drop the old pads, one plain vector class, search the accessor forms of all helpers together: about 12 batches (00b2b8c0, 00b40f60). The same search stalled on the five solver functions 00bf2ff0, 00c09730, 00bef750, 00bef4e0, 00c09dc0.
- OPEN: 00a41d60 first (r_a41d.t.k.cpp, r_a41b.t.best.cpp), see matched/scratch/hard_x87f/notes.md.

## LESSONS: SMALL GAME FUNCTIONS (Dec 24; 006ac3c0, 006680d0, 00731b30, 008865e0, 0088d090, 00689ef0, 0068bba0 -> 100%, no filler)
- Forwarded arguments loaded early or in the wrong order -> pointer types instead of int (0068bba0).
- Member addresses kept in registers, stores before the call arguments -> index the array with a variable, `int i = 2; outs[i].p[k]` (00731b30).
- Store position off in a constructor -> small structs with their own constructors, a virtual base with an empty derived constructor (00689ef0).
- A field set in both arms -> an inline setter that takes the field by reference (008865e0). Many constant stores -> a statement-order search (climb.py in matched/scratch/hard_small3, 006680d0).
- OPEN: 0046b9c0, 0056d5c0, 0093d100, 009444d0, 0048ae10, 00404ca0, 0075cf20, 004e0f40, 005913a0, see matched/scratch/hard_small3/notes.md.

## LESSONS: SMALL FUNCTIONS 47-80% (Dec 24; 007dfec0, 007bf470, 0089c0a0, 005f19a0 -> 100%, no filler; 00990940 marked filler)
- A forced `__declspec(align(8))` on a local or its class can stop the compiler from sharing one zero register: remove it (007bf470 together with a by-reference getter, 0089c0a0). Quick test only: in 13 larger files it changed nothing or the alignment was really needed; an `__int64` union member gives the same code and is the more natural form.
- `mov ecx, obj` above a branch in the original -> write the shared last call (such as `Unlock()`) in both arms (005f19a0).
- OPEN: 0069d700 (keep_69d.cpp: all instructions right but one alignment nop), 00489700, 00660d60, 009d9090, 00953280, 008632d0, 008fbae0, 00421e70, 007d5a60, 00944f80, 00656750; barely tried: 0087ba80, 005786f0, 004c9bd0. See matched/scratch/hard_small4/notes.md.

## LESSONS: LIBRARY REGISTERS AND X87 (Dec 24; 00ade160, 00bd8ca0, 00af3550, 00b3a550, 00b37e20, 00a68c10, 00b9cbc9 -> 100%, no filler)
- Scaled index kept in a register across a call -> a local byte offset `int o = j * 8;` used by both reads (00b9cbc9).
- Duplicated function tails with separate returns -> `if (c) return a; return b;` instead of `x -= ...; return x;` (00b117e0).
- Many wrong x87 rows in a cross product -> check the argument order first (00b117e0: `ang x r`, not `r x ang`).
- Spill and reload differences in loops -> a separate pointer per loop (00b3a550). Wrong addressing in an array loop -> `const T& f = arr[i]` (00bd8ca0).
- Constraint info code -> a struct member with plain methods, stored in both branches (00ade160). x87 order with parameters -> copy them into locals that are used (00a68c10).
- OPEN: 00bd06d0 (99.5, one multiply order), 00b06c60, 00b117e0, 00bb2518, 00b87a87, 00b11a30, 00b65430, 00b7e991, 00ba5d26. See matched/scratch/hard_lib5/notes.

## LESSONS: WWISE AND LIBRARY UNDER 60% (Dec 24; 00b17940, 009bd310, 009b0510, 009be600, 009d89d0, 00ade3a0 -> 100%, no filler)
- Move single statements to every position: `n = samples - 1` between the header reads instead of after them decided which pointer got the register (009d89d0, 26 -> 100%); parameter stores first in the source (009bd310).
- Havok: try `// COMPILER: RTM` early. Sign: a constant built as `lea edx,[eax+1Fh]` where the original has `mov edx,20h` (00ade3a0; also clear all members first, assign the maximum after, keep the first pointer read in its own variable).
- Wwise iterator kept in memory -> the stock iterator with postfix `q++` (009b0510). History loop -> keep the size member with an inline `RemoveLast()`, the bool array as a separate member of the outer class (009be600).
- hkBool -> by value to a real member getter, returned by value (00b17940).
- OPEN: 00bd7c50 (59.9, frame 0x50 instead of 0x5c), 009a0ea0, 009d30e0, 00ba2ef7, 00b99f33, 009cf860; barely tried: 009d0190, 009d7f00, 009f5660, 00999680. 0098b1b0 is inline asm in the original. See matched/scratch/hard_low2/notes.md.

## LESSONS: GAME FUNCTIONS UNDER 60% (Dec 24; 0057dee0, 0057de50, 008c3490, 00561990, 008ef0b0, 0087aad0, 0087b8a0, 00866d50 -> 100%, no filler)
- List item read through eax for the index and again from its slot for the tag compare, then `remove(&slot)` -> a one-pointer class by value in a real std::list; Resolve takes the handle as `const unsigned&`, the tag is `*(u64*)&e >> 32` (0087aad0, 0087b8a0, 00866d50).
- Handle reused from a register after an inlined Resolve -> non-volatile entry with volatile writes only (008c3490).
- Parameter reload at the loop top that is jumped over on entry -> `do { while..; while..; if (i<j) swap } while (j>i)` (0057dee0, 0057de50).
- Argument loads avoid ecx, then `mov ecx,eax` after the pushes -> the callee is a thiscall member of that object (008ef0b0).
- Map walk under a lock -> guard and iterator in one struct, real <map>, noinline `_Inc` (00561990). A 56-byte clear with one pxor -> a plain int loop, not memset (00709ad0).
- `sub esp,8; fstp [esp+4]; mov ecx,esp; fstp [ecx]` -> a one-float class by value followed by a float argument (00771390).
- OPEN: 00709ad0 (99.0, three stack slots), 00771390, 007ad770, 005d9920, 0077e310, 00787c40, 005d9f20, 00671430, 00457330; not tried: 0060ddf0, 00865100, 005f55a0, 00657ba0, 004dd040. See matched/scratch/hard_low1/notes.md.

## LESSONS: MIDDLE GAME FUNCTIONS (Dec 24; 0064f0b0 -> 100%; 00754680 -> 100% with a marked filler; 005ee1e0 96.5 -> 98.5%)
- A getter used inside a loop (`Local()`) can fix a register swap far above the loop.
- A use-count knob on a variable gives the right registers -> scan volatile reads of the OTHER arguments; that replaced the knob by one small marked filler (00754680).
- `mov eax,ecx / sub eax,edx` -> separate steps: `if (rem < x) fix = -rem; else { fix = minAmount; fix -= rem; }`.
- OPEN: 005ee1e0, 007254e0, 0059b960, 007fca00, 00765180, 00607850, 00648620, 0053f4b0, 006c6b60. See matched/scratch/hard_mid6/notes.md.

## LESSONS: PHYSICS STRUCTURE AND X87 (Dec 24; 00ad3880, 00ad3a70, 00b91c5f, 00a4f100, 00a5c650, 00b0c430, 00c1e230 -> 100%, no filler)
- Tuned x87 files: drop the hand-tuned pads and `J_` helpers. Write the body with one plain vector class, give repeated helpers separate copies (`setCross`, `setCrossB`, `setCrossC`) and search all accessor forms together (00a5c650, 00b0c430, 00c1e230).
- 00a677c0 (83.3 -> 99.8, one x87 load/multiply pair left) and 00a9cd90 (80.0 -> 87.1) need `// COMPILER: RTM`.
- OPEN: 00b2a620 (87.6, exact length; the first test result sits in a stack slot, the second in ecx), 00b26970, 00ae4580, 00a449c0, 00a5c9e0, 00b0e9e0; not tried: 00af72f0. 00b34dc0 needs the hkToIntFast inline assembly. See matched/scratch/hard_lib6/notes.md.

## LESSONS: TINY FUNCTIONS (Dec 24; 17 of 30 -> 100%: 00782f40, 0085bd50, 00867510, 00988c43, 00415480, 00679400, 007c2f30, 00aca4f0, 009e2c10, 009e30e0, 009da5e0, 0098be50 without filler; 0060ba20, 0093a0a0, 009cf6b0, 0093a840, 009396c0 with one marked filler)
- `divss xmm0,[esp+N]` with no extra load -> pass the value through an inline function (009e2c10, 009e30e0).
- Wwise create functions have the shape `bool ok; ... if (ok) *out = obj;`.
- ecx is free but never used -> the function is a member that passes `this` straight through.
- An uninitialised argument slot that gets pushed -> an empty tag struct passed by value.
- OPEN: 009dbc40 (92.6, one store), 00af6830 (keep_00af6830.cpp, 98.3), 00a869f0 (few forms tried), 0046dc70, 005efb10, 0046b3e0, 005f0700, 0042c710, 0048e420, 0042ef10, 00a721a0, 00b75b31, 009c3230. See matched/scratch/hard_tiny1/notes.md.

## LESSONS: FORCED ALIGNMENT AND ALIASING IN LARGE FUNCTIONS (Dec 24; 13 functions, no new match)
- A load moved up above stores to a local whose address is passed to calls -> `__declspec(noalias)` on EVERY function that takes that address; a partial set shows no effect, so single-function sweeps miss it (00812de0, keep_812_noalias4.cpp).
- Only stack slots differ -> also score with the slots masked: it can show a register swap that causes the slot errors (00875820: x in xmm3 and z in xmm5; scm.py and sm.py in matched/scratch/hard_align1).
- OPEN: 008d6c80 (one instruction, `cmp eax,edx` where ours has `or`), 00875820, 00812de0, 008be180, 00933210, 0082d860; only the alignment test was done on 00896190, 007b59c0, 0056e4c0, 0077f3f0, 007d7db0, 00897f20, 00616410. See matched/scratch/hard_align1/notes.md.

## LESSONS: NEARLY FINISHED FUNCTIONS (Dec 24; 009f5dd0, 00b20170, 00c1dc60 -> 100%, no filler; 00661430, 0066a0a0 with marked fillers)
- x87 operand order: give each call site its own copy of the cross/add/dot helper and search the element access (`v[i]` or `(i)`) per copy; once it matches, merge the copies back while it stays at 100% (00c1dc60).
- A wrong constant can still score 100% (`0.001` for `0.001f` in 00c1dc60): always run constcheck.py.
- Loop over records with a running state pointer: take the byte offset before the inner loop (009f5dd0). hk3AxisSweep bit field: write the loop out with its own locals and use a plain indexOf loop (00b20170; perhaps also 00b20630).
- 0065c120, best lead: in CanDelta `if (!set) return false; if (!empty) { if (!(ge)) return false; return true; } return false;` puts the later rows into the right registers.
- OPEN: 005017f0, 00adb4e0, 008cfe30, 004f8da0, 0064a9e0, 0065c120, 00528510, 0088a1f0. See matched/scratch/hard_near2/dec24/notes.md.

## LESSONS: BARELY TRIED GAME FUNCTIONS (Dec 24; 0060ddf0, 0087ba80, 005786f0 -> 100%, no filler)
- Copy loop with wrong addressing or registers -> group the members copied together into a sub-struct with its own `operator=` (0060ddf0, 47.8 -> 99.1%).
- One load out of order at the end can depend on how many declarations come before the function: an accessor or `Min` template that the code really uses fixed it, no filler needed.
- Two pushes from `[eax+ecx+N]` and `[eax+ecx+N+4]` -> pass the field as one `__int64` (00657ba0).
- A member's address or a zero kept in a register can mean the source repeats a path that the compiler merged, e.g. reset and fail written out twice (00657ba0).
- `cmp bh,N` on a version number -> take the byte into an `unsigned char` local through an inline getter with a `const unsigned&` parameter (005786f0).
- Handle lists: a real `std::list` of a one-pointer class, as in 0087b8a0 (0087ba80).
- Vector members read straight from memory after a call -> the small callee's body must be visible in the file as `__declspec(noinline)` (00865100).
- OPEN: 007c5cc0, 00865100, 005f55a0, 00999680, 004dd040, 009d0190, 009f5660, 00657ba0; hardly tried: 004c9bd0, 009d7f00. See matched/scratch/hard_fresh1/notes.md.

## LESSONS: DIRECTX ERROR TEXTS (Dec 24; 00a129d9, 00a24687, 00a36189, 00a38e72, 00a1284f, 00a1288c -> 100%, 168 KB)
- Functions at 0xa1284f-0xa38e72 start with `mov edi,edi`: built with cl 13.10.4035 and /hotpatch (Windows Server 2003 SP1 DDK, see CONTRIBUTING.md). Tag: `// COMPILER: 4035`, `// FLAGS: /O1 /Oy- /Gy /hotpatch`.
- cl 13.10.3077 accepts /hotpatch but ignores it; cl 14 adds alignment bytes before jump tables. "Only the padding differs" can therefore mean a wrong compiler version, not a dead end: compare with the build numbers in the exe's Rich header.
- Text and wide text versions of a function share one source: convert the one that matches (00a38e72 -> 00a36189), then run constcheck.py; the strings can differ in single letters.

## LESSONS: WRONG STACK SLOTS (Dec 24; 00746200, 008b3970 -> 100%, no filler)
- String release without a reload (`mov esi,[s]; test; je; add esi,-4; push esi`): the function that takes the strings by reference (here `operator+`, 0x46a2d0) needs a visible `__declspec(noinline)` body; `noalias` is no substitute (form from 004e7b90).
- Array resize code: copy the classes from a matched function on the same list type (008b3970 used 008b3790). `operator new[]` must be an outside function, and the check is `n > arr.Capacity()` through an accessor (97.0 -> 100).
- Tested without effect: a volatile read of the log pointer in a `__forceinline` accessor (0072d680); 0 to 33 extra declarations (11 of 12 functions).
- OPEN: 007b2e90 (best lead: loop body in an inline `Check(..., const float&, const float&)`), 006f3be0, 008f23a0, 00709ad0, 005da810, 0072d680, 008befb0, 00815ad0, 0054d0f0, 006df570. See matched/scratch/hard_slots3/notes.md.

## LESSONS: LAST ROWS AT 99% (Dec 24; 00433760, 00b360b0 -> 100% with one marked filler each; 00611860 -> 99.9%)
- Unwanted shared zero register: the number of zero stores decides it (in 00433760 four shared, three did not), compares do not count. Equal arms on the tested flag near the end of the function take the compare out.
- Scratch register one step off before a call: try equal arms on the last store before it, with a loaded member as the condition (00b360b0). Both are fillers: mark them and use them only for a full MATCH.
- `[index + data]` where the original has `[data + index]`: read the array pointer through a volatile reference in `operator[]`, then choose per use (00611860).
- OPEN: 008720a0, 005e2930 (same leftover row as 005e3f10), 009ce650, 00659e80, 0045e690, 006c87f0, 0065b1b0, 006c38b0, 0055f3c0, 00a10960, 009dd460; hardly tried: 00bef750, 00a66730. See matched/scratch/hard_last1/notes.md.

## LESSONS: WWISE REVERBS (Dec 24; 00a08a00 -> 100%, 00a0a500 -> 99.9%, 00a0c180 -> 95.7%, no filler)
- Wrong register or operand forms in the combs: the number of locals declared before them matters, mod 8. Reading `pBuf->ppData[i]` directly, without a `ppData` local, gave the right count in stereo, 5.1 and 7.1, not in mono.
- `[ebx+ecx+4]` against `[ecx+ebx+4]` in the combs flips with the number of locals in the all-pass.
- Scalar mix that loads the 4th channel before multiplying: one shared `float fS;` for all channels, and one shared `__m128 vS;` in the vector loop.
- esi/edi swapped over a long stretch: check where a pointer copy that is used much later is declared.
- OPEN: 00a0a500 (three channel pointers reloaded in the wrong order), 00a0c180, 00a07020, 009f07d0 (19 KB, rebuilt source, not tuned). See matched/scratch/hard_reverb2/notes.md.

## LESSONS: WORLD MATRIX AND TRANSFORM CODE (Dec 24; 006cb0d0, 006d4940, 006d2cc0 -> 100%, no filler)
- Inlined 4x4 or 4x3 product with operand or load order off: `out[i][j] = a(i,0)*b(0,j) + a(i,1)*b(1,j) + ...`, columns outside. Inputs through `const float& operator()(int,int) const`, the output through `float* operator[](int)`, the out-parameter a reference, no casts (an outer `(float)(...)` changes the operand order). The kind of accessor matters, swapping the factors does not.
- "Build a scaled matrix": a full local scale matrix (`SetScale`, 16 stores, `one` declared before `zero`) followed by that same `Multiply(out, scale, world)`; cl removes the local matrix.
- Point transform where m(3,j) is spilled as a double: `Vec4(p)` with `w(1.0f)`, the last term written `m(3,j)*p.w`.
- Divide by w: `Vec3 To3() const { Vec3 r(*this); float inv = g_one / w; r *= inv; return r; }`, called through `TransformCoord(const Vec4&, const Mat44&)` that returns a Vec3 (006d2cc0).
- OPEN: 006cb9b0, 006db8a0, 00565c60, 00559370, 00969100, 004c4340, 0092f040. In 00565c60 and 00559370 row 0 of each column is ordered differently from rows 1-3. Worth a try with these forms: 006d1920; 006dcbc0 and 006de760 (to drop their fillers). See matched/scratch/hard_matrix2/notes.md.

## LESSONS: DIRECTX TRACE FUNCTIONS (Dec 24; 00a3bc2d, 00a3be0b -> 100%)
- The last two functions built with cl 13.10.4035 (`mov edi,edi`, a cookie xor under /GS): `// COMPILER: 4035`, `// FLAGS: /O1 /Oy- /Gy /GS /hotpatch`. All 26 are matched now. This compiler has no `__declspec(noalias)` and no built-in wchar_t (`typedef unsigned short wchar_t;`).
- Two parameters in each other's registers: give the file the body of a small called function (noinline) instead of only its declaration (00a3be0b, 96.6 -> 100).

## LESSONS: X87 OPERAND ORDER IN HAVOK CODE (Dec 24; 00a677c0, 00bf2ff0 -> 100%, no filler; 00bd06d0 -> 100% with one marked filler)
- One swapped x87 load/multiply pair where an address has no displacement (`[edi]`, `[esi]`): the number of symbols declared before that place can decide it. As a test, insert an unused reference at each position. If one fixes the row, replace it by a reference that the code really uses, declared at that place (00a677c0: `const hkVector4& dir = direction; hkCdVertex& out = supportingVertex;` before the loop pointer). Do not leave the unused one in.
- Many swapped pairs: give every call site its own copy of the math helper, make the operand order of each component a separate choice and search them. When it is at 100%, merge the copies again as long as it stays there (00bf2ff0: three small variants were left).
- cl shares a product that the original computes twice (`w*d*h` and `w*h`): copying the factors into struct members or multiplying in a small loop over an array keeps them apart, but loaded `h` too early in 00bd06d0 (97.0%).
- Tried without success, so do not repeat: 00a436f0 (about 2,000 forms; only one of the two branches gets `[edi+esi]`), 009d1250 (about 3,000 forms; the `g_pTableRL` load does not move), 0099b100 and 009ce350 (about 900 forms each), 00b58db0 (unused references at every position change nothing). 00b28f10 reaches 99.2% only with unused references, not installed.

## LESSONS: GAME FUNCTIONS AT 98-99.9% (Dec 24; 0083ae30, 00636250 -> 100%, no filler; 008122c0 98.6 -> 99.5%)
- A begin pointer that lands in the wrong register (eax/edx) before a sort or a "current" member: the list position is a small iterator class, not a raw pointer. `CandIter current; current = list.Beg();` and `Sort(CandIter, CandIter)` by value, as in std::vector (0083ae30).
- Load order of a vector difference before a call: write it as an inlined difference of the two positions and put `noalias` on the length helper (0083ae30).
- Visible `noinline` body of the list's Remove plus a plain `delete object` fixed the registers in 00636250; the pending pointer is simply the first node of the list.
- `volatile` on a member is plausible only with evidence from another function: a matched function that reads the field from memory several times in a row (0x5f0500 for 0083ae30), or the same field in other matches (settings pointer at +4 of the log object: 00662ff0, 0065c770). Test old `volatile` casts again when the rest matches; one in 0083ae30 was no longer needed.
- Tried without success, so do not repeat: 008d6c80 (about 4,600 forms of the last handle test; always one of the two compares has swapped operands), 00713150 (about 3,300; order of three stack reloads), 007048e0 (about 4,700; one store too early), 00875820 (1,568), 00896190 and 00933210 (helper forms). 00664100: `rand() % (max - min + 1) + minDelay + now.lo` gives the memory add, but ebx/edi are swapped.

## LESSONS: LARGE FUNCTIONS AT 86-96% (Dec 24; 00acf250 -> 100%, 007c6250 89.6 -> 95.4%, 00b1bcb0 89.8 -> 90.5%)
- Sizes of a small info struct rotate through ecx/edx/ebx and the stores are delayed past a compare: pass the struct by `const&` to an inline helper, and put `__declspec(noalias)` on the callee that later takes its address (00acf250; the old filler was no longer needed).
- One `cmp` scheduled late around an array insert: noalias on `hkArray::insertAt` (00b1bcb0).
- The "one" stores of an inlined SetIdentity are interleaved with the zeros: `rows[i].Set(one, zero, zero)` per row, with `float zero, one` as locals (007c6250).
- 4x3 matrix product: one helper that returns by value, `a.r[i].x * b(i,j) + ...`, where `operator()` returns `const float&`. It replaced the hand-made `J_` helpers and pinned stores in 007c6250 and gained 6%.
- A lower byte score can be the better draft: 004fe1f0 has 56 instead of 179 wrong rows but is 2 bytes short, so the byte score is only 19%. Compare rows, and keep such drafts (paths in matched/scratch/hard_big2/notes.md).
- Plane mask ORed in the order 8, 4, 2, 1: build the mask in a struct of four ints (004fe1f0, seen in a test).
- Tried without success: 00569740 (about 800 variants), 0056e4c0 (more than 1,000 of the matrix product), one shared helper in 0096ba50 and 0096c5f0. 00542480 and 007b97d0 were hardly tried.

## LESSONS: MID-SIZE GAME FUNCTIONS (Dec 24; 0074f540 -> 100%, no filler; 00664580 91.5 -> 94.3%)
- A switch whose cases end in the same update: write the full update in every case through a small inline function and let the compiler merge the ends; read the id as a by-value `__int64` (0074f540).
- An else block that sits after the epilogue (0042d010, 00891640): put both arms in a `__forceinline bool` function. Something must still stand between the second arm and the rest; so far only a filler did that, the natural source is OPEN.
- Array copy: `capacity != o.capacity` in that order removes an extra test (0074b650).
- Close drafts with fillers, not installed (paths in matched/scratch/hard_mid7/notes.md): 0042d010 99.2% with one filler; 0074b650 and 00891640 have every instruction right when registers and slots are ignored.
- Tried without success: 00951e80 (about 1,300 forms; `max` and `min` together, never `avg`), 004ffb60 (`g_one` is always loaded into a register first), 00554760 (accessor style of 006cb0d0 is worse, 62%). 0087de90 needs a new reading of the loop, not register work. 00507d60 and 0082d860 are still untried.

## LESSONS: LARGE PARTICLE RENDERERS (Dec 24; 006cfed0 -> 100%, no filler; 006d8f70 75.5 -> 100% with one marked filler; 006cdf00 98.5 -> 99.5%)
- The zero stores of a matrix translation are missing: the rotation is probably its own 3x3 class and the translation a single float (006d8f70, 75.5 to 91.2% in one step).
- Only row 3 of a matrix product has its operands swapped: make the translation its own Vec3 member (`a.p.x * b.r[0][0]`), separate from the rotation rows.
- Search the accessor forms of all products in a file together; one at a time gets stuck.
- When block lengths differ, score by code region; the score of the whole function misleads the search.
- Tried without success: 006cdf00 (about 5,000 variants; 7 rows left, all in row 3 of the scale product), 004fb030 (about 3,500 accessor variants), 006af7e0 (about 200 variants of scopes and declaration order; the slots of world, sphere and initial do not move). 004c1a00 without its Pad and barrier has only 37 wrong rows (draft in matched/scratch/hard_render3).

## LESSONS: LARGE HAVOK COLLISION FUNCTIONS (Dec 24; 00a8beb0, 00a8ea10, 00a73d70 -> 100%, no filler; 00ad60d0 58.2 -> 79.9%, 00a3d7a0 97.4 -> 98.2%)
- Give every call site its own copy of the math helper, search the forms, then merge the copies back: 00a73d70 went from 41 wrong rows to 0 in under 600 variants.
- The destination form counts too: `x = ...` against `(*this)(0) = ...` in a set or sub helper can decide the operand order in a LATER function that reads the vector (00a8beb0: `(*this)(1) = a.y - b.y` in one setSub4).
- `hkSimdReal` as a struct passed by value, with `const hkReal& r = rs` inside the helper (00a8beb0).
- A row that never moves with helper forms: change which arguments are reference locals and which are passed directly (00a3d7a0, 00a73d70: `v0/v1/v2` locals in `_setRotatedInverseDir` with element access `t(r,c)`).
- The marked rdtsc block has to stand in the function body. Inside a helper or a macro it shifts the operand order (00a3d7a0, about 70% instead of 98%).
- Big switch: score each case separately but search the cases together, because earlier cases influence later ones.
- Correction for 00af0870: how the 4-byte id is grouped changes nothing.

## LESSONS: MID-SIZE HAVOK FUNCTIONS (Dec 24; 00a9b6a0, 00af72f0, 00b11a30, 00a56380, 00b6fef0 -> 100%, no filler; 00a449c0 76.9 -> 98.1%)
- A low byte score with a high share of right instructions (00a9b6a0: 54% bytes, 97.6% instructions; 00af72f0: 55%) is a good target: one shift or one register choice hides the rest.
- The original loads a `this` pointer before the stores into a local that is then passed to the call: build that local inside an inline member called on the pointer (00b6fef0).
- `const hkSimdReal&` as the parameter of `setMul4` fixed the last two rows of 00b6fef0 (by value was right in other functions; test both).
- An hkBool struct instead of `bool` for flags fixed the position of the last flag store in 00a449c0.
- OPEN: 00a449c0 (6 rows) and probably 00a443b0: the first parent index has to be loaded as a value; as a value it leaves one dead store and a frame 0x10 too small. 00b2ae90: two vertex indices in swapped registers. 00a5c9e0 and 00a543e0 were not worked on.

## LESSONS: LARGE GAME FUNCTIONS AT 45-78% (Dec 24; 005e5ca0 72.7 -> 97.6%, 008f55a0 48.6 -> 62.4% with 22 instructions left, 008feca0 with 4 instructions left)
- Reference or object: reading a struct local through a reference (`Hit& hr = hit;`) keeps the source operand order in SSE code; reading the object directly gives (register, memory). Choose per statement (008f55a0: 44 to 13 masked rows).
- Lazy log pointers: `static`, not `extern`. Then stores to members can move past the pointer load (006654a0: 31 to 9 masked rows).
- Getter or field in log arguments (`stopped` against `IsStopped()`) changes which variable gets a register.
- One shared `int index` declared at the top for all loops took 005e5ca0 from 84 to 97%; in 008f55a0 the opposite helped, a separate variable for each value instead of reusing one (332 to 185 wrong rows). Test both.
- `__declspec(align(8))` on the volatile handle entry and dropping structs that force slots fixed whole slot blocks; two delays in one small struct gave the exact frame of 006654a0.
- Most `noalias` marks are unnecessary; remove them one by one (008f55a0 needs only the one on FindTarget).
- Rows count, not bytes: a variant of 008f55a0 with 91.4% of the bytes has 250 wrong instructions, the installed one with 62.4% has 22.

## LESSONS: HAVOK FUNCTIONS AT 97-99.8% (Dec 24; 00a7f180, 00bd3b10, 00a66730 -> 100%, no filler; 00ae7cf0 99.3 -> 99.8%, 00b24d00 99.2 -> 99.4%)
- One helper copy per call site with separate operand forms, searched and merged back, also finishes functions that earlier groups gave up on (00bd3b10: the old filler is gone, 00a66730, 00a7f180).
- constcheck.py only checks byte matches. For a partial file "constants OK" says nothing: compare its numbers with the listing by hand.
- Best one to continue: 00c09dc0. Two drafts (98.63% and 98.78%) have three x87 pairs left each, and the two sets do not overlap (matched/scratch/hard_lib8/notes.md).
- 00ae7cf0: the slots are right but the frame is 0x30 too big; the covariance matrix should share a slot with the rotation, and every form that shares it swaps the old slots back.
- 00b24d00 and 00b20630 have the same open problem (reload order in the collect loops); a fix for one probably fixes both.
- Tried without success: 00bef750 (about 5,000 forms; rows 62 and 168/171 always flip together), 00b06c60 (about 1,200), 00b18ab0 (the same 6 rows in every form).

## LESSONS: MID-SIZE HAVOK FUNCTIONS, SECOND GROUP (Dec 24; 00a449c0, 00a443b0, 00ad50d0 -> 100% without filler, 00b117e0 96.1 -> 100% with 1 filler)
- Parentheses around a single product change the x87 order. Search them together with the accessor form and the operand order, separately for each inlined copy (00b117e0).
- Real inline members with `const&` parameters, or small accessors, can fix dead stores, frame size and registers without filler: pose flags in 00a449c0 and 00a443b0, an `end()` accessor on the island in 00ad50d0 (it replaced an old `if (0)` trick).
- Read the constcheck.py result before installing: 00b117e0 scored 100% with 1.2 where the game has 1.2f.
- Still open, do not start without a new idea (what was tried is in matched/scratch/hard_havok5/notes.md):
  - 00c1bb70 97.0%: order of 5 sums and 5 products. 00bc4cc0 96.6%: SSE2 roles in the matrix product. 00bc3110 96.0%: loop counter in ecx, the original uses eax.
  - 00bbe940 93.7%: order around the line's end point. 00ad9c60 92.6%: sector load around the constructor, one extra stack slot. 00bb2518 89.0%: registers in the corner scaling.
  - 00b2a620 87.6%: `second = 1` is stored too early. 00aa98b0 83.4%: the agents branch sits after the shared end of the function. 00b194f0 79.1%: both motion addresses are computed early in ecx/edx.

## LESSONS: WWISE REVERB FUNCTIONS, THIRD GROUP (Dec 24; cl 13.10; 009e52f0 and 00a0c180 -> 100% without filler, 009e64e0 59.4 -> 97.2%, 00a07020 95.6 -> 99.4%)
- esi and edi swapped in a whole block: try the other ways to write the min/clamp first. In all four all-pass copies two locals fixed it: `uAvail = (pEnd - pC) >> 1; uLeft = uFrames - uDone; uRun = (uAvail < uLeft ? uAvail : uLeft);`.
- Operand forms in the copies of an unrolled loop depend on the number of locals in the outer function. Add dummy `int` locals to find the right count, then look for a natural source form with that count and remove the dummies.
- Comb loops: in 00a07020 all combs became exact by changing only the header read order and the form of the loop body.
- Left: 00a0a500 (2 rows, reload order of three channel pointers in the scalar mix loop), 00a07020 (about 36 rows, low-pass tail loop and final mix), 009e64e0 (about 55 rows, the loop over combs 1-7), 009e7930 (delay line and diffuser need the right source form). Next steps: matched/scratch/hard_reverb3/notes.md.

## LESSONS: STACK SLOT ORDER (Dec 24; 008122c0 99.5 -> 100%)
- (Corrected on Dec 25, see HOW CL PLACES LOCALS ON THE STACK.) Slots go by references divided by size: count how often a variable is used, divide by its bytes, and sort. The HIGHEST value gets the lowest address, and only if there are more than 128 bytes of slots. All variables that share a slot count together. Ties are not decided by this.
- So two swapped slots often mean a wrong object size. In 008122c0 the second candidate (16 bytes) and the iterator (12 bytes) had been written as one 28-byte union; as two objects with their natural sizes the slots were right.
- 008f23a0 (99.1 -> 100%, no filler): three work vectors sit in one 36-byte local struct and are filled through out-parameters. With `operator-` the returned temporaries get the slots and the struct has no effect.
- 008720a0 (99.2 -> 100%, no filler): sine and cosine in one struct, the handle lookup's entry as a local of the inline lookup (one per call, so it can share a slot) and the lookup body written once instead of as a nested inline. That replaced the hand-made slot structs. A float in its own one-member class with a constructor fixed the last xmm operand roles.
- The rule is not exact: ties are unexplained. Address-taken locals share a slot by scope, the others by lifetime. Declaration order had no effect in these tests.
- Hand-made slot structs can be the obstacle: go back to plain locals first (008720a0).
- `mp.py <file> [function]` in matched/scratch/hard_slots4 prints every local with its offset and reference count: start with it.
- Still open: 00624010 (poseA and poseB in one struct is not tried), 006f3be0 (`keep_6f3_10rows.cpp` there has all slots right, 10 rows left), 0064b600 (not started). No gain after hundreds of variants: 007b2e90, 00875820, 00709ad0, 0068bc90.
- Before trying declaration orders, check: is a struct too big or too small, are two objects merged into one, is one read counted twice?

## LESSONS: LARGE HAVOK FUNCTIONS, OPERAND ORDER ACROSS THE WHOLE FUNCTION (Dec 24; 00b2eb10 63.7 -> 95.3%, 00b21c40 61.2 -> 75.1%, 00b09ac0 78.2 -> 80.7%, no filler)
- In big functions the x87 operand order often ignores the order written in the line. One extra local or another helper form far earlier can flip it hundreds of rows later. Do not tune one block at a time: score every variant over the whole function, by regions (SWG.py in matched/scratch/hard_havok4 took 00b2eb10 from 75.5 to 95.3%).
- Callees decide too: in 00b2eb10 `Entry::sortEdges` has to be visible but not inlined, with the bodies of Topo_CompareEdgePairs and Plane_BuildFromTriangle visible. Then the shared 0 stays on the x87 stack.
- 00b09ac0: the `transformPoints` text of the matched 00a82800 makes the transform loop exact, and a local copy of `m_dimA` the loop start; both flip later rows, so they need a search over the whole function.
- 00b353f0: case 0x29 becomes exact with a byte offset (`int n = 8 * (command - 0x29)`); the same text does not work for case 0x26.
- Next steps for all seven (also 00b038d0, 00b69fb0, 00aff990, which got little time): matched/scratch/hard_havok4/notes.md.

## LESSONS: GAME FUNCTIONS ONE OR TWO INSTRUCTIONS OFF (Dec 24)
- 005e2930 (99.6 -> 100%, no filler): the reload order of two xmm registers in the caller was decided by a callee. With the body of Angles::FromVector (00598270) visible in the file as `__declspec(noinline)`, the compiler knows which registers it uses and keeps other values in them. If only a reload order or a scratch register is wrong near a call, put the matched body of that callee into the file before trying other forms.
- 004d7ce0 (99.7 -> 100%, 1 filler): small getters (`Level()`, `Threshold()`, `IsRegistered()`) in the inlined log and talker checks set the reload order at a loop head far away. They replaced a J_ join.
- 008d6c80 (99.9 -> 100%, 1 filler): the same cause again. The matched body of NodeRef::operator= (0047c770), visible as `__declspec(noinline)`, replaced four special forms of the handle lookup.
- 00969100 (99.6 -> 100%, 1 filler): neutral drift. Change one accessor of the matrix product at a time and accept every variant with the same number of wrong rows or fewer, not only better ones. This gets past the plateaus where a search that wants an improvement at each step stops. noalias on its five callees changed nothing.
- 005da6c0 (98.8 -> 100%, body of 005d9170) and 005fa400 (99.1 -> 100%, body of 005f99e0), no filler: two more from visible callee bodies.
- 004d1ef0 (98.7 -> 100%, no filler): with the real element types in place, all copies and destructors of the elements are visible and the reload order is right.
- 006a60f0 (98.7 -> 100%): its bytes are the same as in the matched 006a5c30. Before any search, look for a matched function with the same code (tools/match/twins.py).
- 00980ca0 (97.3 -> 99.7%): body of 007a9780 visible as noinline.
- A `(double)` cast on a float product, or a named reference for one result, that only sets the operand order is filler: label it.
- Put callee bodies in one at a time, also those not next to the wrong instruction. One that should not be visible costs many rows at once, so the test is clear. `callees.py ADDR` in matched/scratch/hard_last3 lists each callee with its matched file.
- Trivial getters in inlined checks: try them in pairs. In 004d7ce0 one group fixed the order but broke two other rows until the second group was added.
- To find a cause, cut two functions with the same loop down until their orders differ, then swap parts between them.
- Open after thousands of variants (matched/scratch/hard_last3/notes.md): 005e3f10 (loop 1 reloads z then x, loop 2 x then z), 00559370, 005017f0 (a volatile read fixes the order but the frame grows by 4), 00611860, 006c87f0, 00896190, 0064b600.

## LESSONS: LARGE GAME FUNCTIONS, SECOND GROUP (Dec 24; 008feca0 -> 100% with 1 filler, 00884ba0 -> 100% with 4, 005e5ca0 97.6 -> 98.2%, 007c1570 71.2 -> 75.7%, 00405aa0 72.4 -> 74.3%, 00979dd0 47.4 -> 52.1%)
- A whole range of slots off by 8 or 16: look for a wrong object size (00405aa0: PCNetworkManager is 8 bytes smaller) or a missing inline helper (00979dd0: the animation sampling).
- Old scheduling tricks can be tuned to a wrong layout. Go back to plain source first (007c1570: two separate aligned matrices and the plain matrix product).
- The same table can be read twice in different ways: first through the inline getter, then through the member (005e5ca0).
- Last resort, only for a full match: scan one equal-arms use at every line for every variable, keep the best, scan again on top of it (`scan.py` in matched/scratch/hard_big6; this finished 00884ba0). Label each one as FILLER.
- A visible callee body is worth one try per callee, not more: of about 30 tried here one helped, and five made it worse (then the original did not see that body).
- Next steps and drafts: matched/scratch/hard_big6/notes.md. 008f55a0 has only 22 wrong rows at 62.4%.

## LESSONS: LARGE HAVOK FUNCTIONS, USED LOCALS INSTEAD OF PADS (Dec 24; 00af0870, 4472 bytes, 79.2 -> 100% with 10 fillers)
- Rows `fld st0; fmul [m]` against `fld [m]; fmul st1` that nothing at that spot flips: the number of USED float locals earlier in the function decides, even in other switch cases. Write `pos0 = v(1) + v(2)` as `{ float u = v(1); float w = v(2); pos0 = u + w; }` and search all such statements together. In 00af0870 and 00b15a80 this replaced most pads.
- Two rows of an inlined `mul4` that are never right together: vary the access per component in the shared helper. 00af0870 uses `(*this)(0) = s * x; y = s * y; z = s * z; w = s * w;` (18 of the 256 mixes match).
- Every initialised reference or local shifts the inlined helpers after it, with period 8 (some rows 32). Unused uninitialised locals do not count.
- `cmp [eax],0` before a filter call is `if (filter && !inlineMember(...)) return;`. The member (`isCollisionEnabledFor`) also gave the right frame.
- Never run two searches with the same TMPD: the results get mixed.
- Next: 00b15a80 has a draft with 6 wrong rows; the 0x53 id block and the pop order exclude each other in about 4,000 forms. Drafts and scripts: matched/scratch/hard_havok6/dec24/notes.md.

## LESSONS: LARGE MATRIX AND ANIMATION FUNCTIONS, CALLEE BODIES (Dec 24; 00701f40 93.6 -> 98.1%, 007c6250 95.4 -> 98.0%, 0096eca0 97.0 -> 97.4%, 008e00d0 95.7 -> 95.8%, no filler)
- Wrong xmm roles far from any call can still come from a callee body. An invented stand-in body can be worse than none: look for "simplified stand-ins" in the file and put the matched body in as `__declspec(noinline)` (00701f40 96.1 -> 98.1% with 006fc970; 0096eca0 with 008da960). Find the callee by its call address in the exe, not by its guessed name.
- eax/ecx/edx rotated by one after three row loads: pass the row through an inline accessor that returns a Vec3 (00701f40).
- Only the x component (offset 0) has reversed operand roles: use a plain local or an inline member instead of a reference or a union (00701f40).
- One matrix class with its own 3x3 part and its own position, and one product returned by value (007c6250). A pointer from a handle call read into a named local (008e00d0).
- The order of the factors in a product had no effect here; how the terms are grouped, the kind of accessor and inlining did.
- Next steps and drafts with fewer wrong rows: matched/scratch/hard_matrix3/notes.md.

## LESSONS: GAME FUNCTIONS WITH VECTOR MATH (Dec 24; 0088a1f0 83.4 -> 99.6%, 0053f4b0 96.6 -> 99.3%, 006df570 96.5 -> 97.4%, no filler, old pins removed)
- noalias can need a pair: around an inlined matrix product the loads and stores came too late in 0088a1f0. `__declspec(noalias)` on both `operator=` (004ceb80) and `InvertOrtho` (004cebd0) fixed it; either one alone did nothing. Their real bodies as noinline give the same code. Test it in every function that calls these two.
- The copy constructor can decide the operand order of a later product: `r[i][j] = o(i, j)` for each element, with named rows and `o0[j] = b[0][j] * a0.x + b[1][j] * a0.y + b[2][j] * a0.z` (0088a1f0).
- Drop the pins and search choices for the whole matrix: one accessor for all cells, plus the form of copy, output and rows. This beat tuning single cells (0053f4b0).
- The written side matters: `view.r[i][j] = ...` gives 99.3%, `view.r[i].x = ...` 84% (0053f4b0).
- Frame 16 bytes too big in 006df570: gone with a copy-constructed local that copies row by row, a separate `Vec3 dir` declared before `product`, and small helpers for each transform.
- An accessor in one product can fix a later one (006df570). Reordering terms, swapping factors and adding parentheses in the wrong element itself never helped.
- Tools and next steps: matched/scratch/hard_vec1 (`gab.py` scores blocks of rows separately, `na2.py` tests noalias sets).

## LESSONS: VISIBLE CALLEE SWEEP (Dec 24; 41 functions at 90-99.9% tried, 4 -> 100%, 3 improved, 3 of the matches from a callee body)
- It pays when the only difference is scratch registers or load order near a call to a small matched leaf function or to a compiler-made copy. That is a tendency from a few hits, not a rule: 34 of the 41 did not change.
- Go straight to the real matched body. Probing with an invented stand-in body is not a usable filter: it missed 005da6c0 and 005fa400.
- Tools in matched/scratch/hard_callee: `real.py ADDR` tries the real body of each callee ("ok" means it compiles to the original callee), `combo.py 20 ADDR` several together, `table.py ADDR` lists the call targets. New addresses go into `list.txt` and `base/` first.
- Run `python3 -I tools/match/similar.py ADDR` before anything else: 006a60f0 was solved by its twin.
- Functions tried without gain and how: matched/scratch/hard_callee/notes.md.

## LESSONS: WRONG DECLARATIONS AND WRONG COMPILER (Dec 24; 00659e80 99.3 -> 100%, 0042c710 94.6 -> 100%, 00ba6083 95.4 -> 100%)
- A member function declared as a free `__stdcall` function without `this` hides that ecx is loaded for the call. In 00659e80 the callee 0066a800 is `conn->Send(&m)`; with that, all volatile stand-ins went away, also in the matched twin 00659d70. When registers around a call are wrong, look at the callee: does it read ecx before writing it? Then it is a member (or __fastcall).
- 0042c710: one final store after the if/else instead of one in each arm, and `if (a == k && a == -1) return;` before the row is chosen.
- 00ba6083: the function was built with cl 13.10 (`// COMPILER: 1310`), like its twin 00ba5b1a. Check the compiler of the matched neighbours first. A test of 142 unfinished library functions with every compiler version found no other case.

## LESSONS: WRONG DECLARATIONS, SECOND PART (Dec 24, 78 functions checked, 5 matches)
- The original has `mov reg,[m]; cmp/test reg`, ours has `cmp [m]`: look how the matched functions of the same class declare the field. If it is volatile in all of them, it is a declaration and not a trick (00499d20, 005f0700).
- An argument pushed one step early or late next to a call: the type of the inner call's result is wrong, for example int against unsigned char (009444d0). Also check whether a "variadic" log function really has a fixed list of arguments.
- A callee that reads ecx before writing it is a member function. Compare the bodies of visible callees with the original callee first; this was the most reliable check (00581820).
- Small flags returned by value: a struct of one-bit fields, not an int with masks (005f0700, 005efb10).
- Replace hand-written list code by std::vector with GameAlloc and `_SECURE_SCL 0` before you try anything else (005efb10).
- One volatile access to a local or field stops cl from sharing the stack slots of temporaries in the whole function (00664580: frame 0x28 instead of 0x1c).
- A field is read again although nothing was written: go through a pointer to its own sub-object, `((Queue*)&count)->Peek()`; cl then does not see that it is the same field.
- A clamp helper that takes the value by const reference keeps the store before the compare (008929a0).
- Two swapped registers that stay after 100 to 700 variants are not a wrong declaration: stop there and look at the symbol order instead.

## LESSONS: WWISE REVERB, FOURTH GROUP (Dec 24, cl 13.10)
- The SSE operand order in a loop can depend on how many locals the whole function has, inlined helpers included. If dummy locals fix a loop, look for a natural named local elsewhere: in 009e64e0 `unsigned long uFr = m_uBlock; uBytes = uFr * sizeof(float);` in a prefetch block replaced five dummies.
- Two similar inline helpers can need different argument orders (CombFirst and CombAdd in 009e64e0).
- A changed helper in one place (SetCutoff) can fix a loop somewhere else. Copy the small helpers word for word from a matched sibling before you change the loop.
- A block of pointers loaded as `mov edx,ecx; mov eax,[edx]; mov esi,[edx+4]` is one struct copy, not separate assignments.
- 00a0a500 (99.9%, 2 instructions, open): about 3,000 variants gave 13 other orders of the three pointer reloads, never the original one. Do not search the same options again.
- 009e7930 is the key for 009f8040, 009e99e0 and 009fa290: find its form first.

## LESSONS: LARGE GAME FUNCTIONS, THIRD GROUP (Dec 24)
- Locals in the wrong order on the stack: check the class sizes first. In 006af7e0 a `Bounds` of 0x30 instead of 0x2c bytes put five locals in place at once; padding after the member in the parent class was the hint.
- By-value parameters of small inline helpers leave dead stack space. 008935f0 lost its extra 0x20 with `const Pair&` parameters, no user-written copy constructor on `Pair`, and `const Pair& now = Now();` where `Now()` returns by value (38.3 to 63.8%).
- A second vector for a later call (`Vec2 extent` in 0090f600) can correct the order of the other slots. Setting a vector through a method that takes `const Vec2&` fixed a load order that direct member writes did not.
- The last `else` written as its own `if (!a && !b)` fixed most of the later loops in 0090f600.
- Changing the accessors of one matrix product shifts the operand order of the others: score all products together.
- No use, do not repeat: 0096c5f0 (about 2,400 forms), 0095a9f0 (1,300 forms for [ebx+edi] against [edi+ebx]), 00607850 (2,000 forms, only stack slots left).

## LESSONS: LARGE GAME FUNCTIONS, FOURTH GROUP (Dec 24)
- Best lever for flipped operands: named, used references to single components inside the inline dot, matrix or transform helpers. The order in which they are declared matters (007b59c0 to 100%, 006cb9b0 and 006cdf00 moved). After that vary the access form of single terms: `r(3,2)`, `r.m[3][0]` or a `const float&` accessor (006cb9b0 from 99.67 to 99.83%).
- Search getters against direct member compares together, not one by one: they move the registers of the whole function (0066df20).
- A clamp can use a used local copy: `const UInt wait = timeout; if (wait > 2000) timeout = 2000;`. An `else if` can be two separate `if (!pending)` tests (0066df20).
- First find a form where everything else is right, then vary only that one spot.
- Row diffs hide wrong jump targets: compare the raw bytes (check.py) before you call something done.
- Nested small inline steps move the numbers of address temporaries: 006f26e0 went from 99.9 to 100% when Release used Valid and Free, and Set called AddRef, which calls Retain.

## LESSONS: HAVOK, LAST ROWS (Dec 24)
- Sort swapped x87 rows into two kinds first. Add 0 to 2048 initialised dummy locals, only as a test. If the row flips, it follows the symbol numbers (period 8, wrap at 2048). If it never flips, pads are useless: a named reference (`const hkVector4& dir = direction;`) or another helper body earlier in the function moved such rows (00b5ba00).
- The form of the timer matters far away from it: the approved asm timer instead of `__rdtsc` plus a barrier changed the load order of a later integer sum (00b5ba00).
- Look for the same statement in a matched twin first and compare its load order: 00b5c2e0 gave the solution for 00b5ba00.
- Vary one component at a time, with one helper copy per call. Good forms are `x`, `(*this)(0)`, a named float and a named reference. Reduce the match afterwards; most changes turn out not to be needed.
- Stack slots swapped although everything else is right: make the test an inline member and write the loop as `for (;;) { if (n == head) break; ... }` with one shared exit block (007b2e90).
- Normalize that keeps its three products as doubles until the end fixed the registers in 008cfe30.
- Function-wide float locals that several places share change how cl shares stack slots: 00aff990 went from 66.9 to 98.6%.
- No use, do not repeat: 00c09730 (about 10,000 forms, one row left).

## LESSONS: SWAPPED STACK SLOTS AND throw() (Dec 24)

- A temporary that is passed to a call that may throw cannot share a stack slot with an object that has a destructor. So when a temporary lies in the wrong slot, try `throw()` on or off for each callee before you change scopes. 0045e690 went from 99.8 to 100% with `throw()` on the pair's operator= that std::vector::erase calls: cl then knows that erase() cannot throw.

- A literal passed to a `const&` parameter makes a temporary with its own stack slot: `LowerBound(0)` with `Iter LowerBound(Seg* const& k)`. A named `Seg* k = 0` shares its slot differently. This fixed the last three slots of 00709ad0 (99.0 to 100%); try literal against named local for every argument that is passed by reference.

## LESSONS: dynamic_cast AND A GETTER AGAINST HOISTED LOADS (Dec 24)

- Write a real `dynamic_cast` on declared classes, not a hand-written call of __RTDynamicCast in an inline helper: it sets the push order (0068bc90, 99.0 to 100%).
- cl moved a common `lea ecx,[...]` above a test, although the original has it in each arm. A small inline getter on the result (`dynamic_cast<GameClient*>(FindClient(cid))->GetPipe()` instead of `->pipe`) uses up one scratch register turn and stopped that. After it an if/else with two result objects shared one slot.
- Not tested yet: 0090f600 has the same problem (PR 2739, the common `mov ecx,[esi+0x18]` is moved above the branch).

- To count how many scratch register turns are missing, insert throwaway volatile reads as a test, then replace them by inline getters or named pointers.
- Wrong constants are common in unfinished files, because check.py masks their addresses: 00805170 had three at 97% (2.0 for 5.0, 0.7 for 0.9f, 0.25 for 3.0), 00812de0 one. Run constcheck.py again as soon as a function matches.
- A wrong string or constant can hide in a file at 99.8% (0045e690: the separators are "\t\n", not a space). Compare the strings by hand before you search variants; constcheck.py skips files that do not match yet.
- Still open after 200 to 1,250 forms each, do not repeat the same searches (notes in the batch log lines): 008f6910, 006c30e0, 007048e0, 0065b1b0, 0055f3c0, 006f3be0, 006c38b0, 00664100, 008e7790.

- Do not reuse a local for a second purpose: a separate local for the new value can share its slot with something else and settle the order of the other slots. In 00ae7cf0, 99.8 to 100%, the covariance matrix got its own block and the chosen box centre its own local instead of reusing `e1`.

- cl moves a later load above two stores and only a `_ReadWriteBarrier()` seems to stop it: write the stores through a named pointer or reference instead (00adb4e0, 99.4 to 100%: `index = ci.m_index; masterIndex = index[master];`). cl then has to assume that the stores can change the loaded value. Try this wherever a file still needs a barrier.

## LESSONS: TAKE THE OLD HELPERS OUT FIRST (Dec 25, 00aff990 to 100%, 8,404 bytes)

- When a large function is nearly right, remove the old tricks (`J_`, STORE_FIRST, barriers, one helper copy per call site) before you search any further. In 00aff990 their extra temporaries were the cause of the last wrong [ecx+ebx] rows. One plain setMul4 and dot3 for nearly all call sites was right.
- A `{ }` block around a local and everything after it gave all stack slots at once. The shared float locals of the next section were only a step on the way and are gone again: try blocks first.
- The block also moves loads: in 00812de0, 98.1 to 100%, one `{ }` from `Flag* flag = ...` to the end of the function put a vtable load above the stores, after noalias, restrict, barriers and copies had all failed. Try a block from every late local to the end of the function; it costs one compile each.
- Try the block again after every other improvement, and check whether an old `noalias` is still needed (008f4c90: the one on push_back had no effect).
- An early store kept in place by a barrier: a bool reference does the same, `bool& clear = (bool&)m_106; clear = true;` (008f55a0).
- No use, do not repeat: 0090f600 (1,600 forms, the shared hud load always moves up while the active arm is exact), 00607850 (2,200), 008cc4e0 (1,344 forms of the cross product). Hardly tried yet: 004d82f0, 00765180, 00507d60, 008935f0.
- A sweep that tries one `{ }` block from every statement to the end of its enclosing block solved 007048e0 (98.7%, 300 forms had failed) and 00b60530 (98.0%) and took 004c1a00 from 98.6 to 99.4%. It needs 10 to 60 compiles per function: always do it first, before any other search.
- Copy a contact point as a whole struct, not member by member. Pass an expression (`-sgn`) again instead of a named copy when a small add such as `i++` sits in the wrong place.

- Two branches of the original end with the same code, but one register differs: the source can still have that code only once, after the if/else. cl copies such a tail into both branches (009ce650, 99.1 to 100%, one shared `m_count +=`; cl 13.10).

- Values that are loaded again after a loop come back in the order in which they were first defined. So change the order of the definitions, not the loop: in 00b24d00, 99.4 to 100%, `end` is made in two steps before `it` (`end = bits + (n >> 5); it = bits; ... end++;`).

- A conversion or load sits in the wrong arm or a few rows off: compute the condition once into a flag (`force = o->GetOrdinal() == 0 || force;`) and test it in two separate if/else, each with its own call in each arm (009427d0, 93.3 to 100%).

- Conversions and stores at the end of a matrix function a few rows off: write the assignment of the matrix as one small copy per row (`CopyRow(d, s)`, four times) and return it with `out = product; return out;`, not as 12 single assignments (00554760, 96.3 to 100%).
- One load is scheduled too early and only a volatile stops it: check to which call each argument belongs. In 00805170, 97.0 to 100%, a virtual call takes no arguments; the two values belong to the next call, written as one plain nested expression.

- With the bodies of the callees in the file cl also keeps or drops small bool conversions: 00ba2ef7, 52.7 to 100%, needed the bodies of Orient2D and IsLeft and `Xor(bool x, bool y)` as `(bool)!x ^ (bool)!y` (it kept the neg/sbb/inc of each result).
- Vector members in a matrix product: a named reference to the member (`Vec3& c = cur`), the scaled vector as its own local, and `const float& vx, vy, vz` used in all rows (007ad770, 94.7 to 100%).
- The same trick replaces a volatile, `noalias` or /Oa: with the matched body of the callee in the file as `__declspec(noinline)`, cl knows that a local whose address is passed is only read (00997e10, 97.0 to 100%, also with cl 13.10). So look at every open file that needs a volatile parameter or a noalias prototype.
- Only scratch registers rotate (cl/dl, ecx/edx), even far before a call: the original compiler saw the bodies of some called functions. Put the matched bodies of the callees into the file as `__declspec(noinline)` functions and try the subsets (00980ca0, 99.7 to 100%, with two callees of the same class).

- Integer sums: cl rearranges `loaded - (taken - reserve)` written as one expression into `reserve - taken + loaded`. Give each step its own local (`taken -= reserve; int left = loaded - taken;`). This also replaced a volatile read (007254e0, 97.6 to 100%).

- To force a rounding store without a barrier, read through a named pointer: `const hkReal* ps = &rs; const double s = *ps;`.
- Rows after the last `ret` of a function with a switch are its jump tables. Subtract them before you judge a file (00b353f0: 67 of 106 open rows).
- Fewer wrong rows with a lower byte score usually mean a length difference: add up the missing bytes, they often point to the one open item.
- When a search moves a store between branches, count the stores in every variant: one variant scored better only because a store was gone.
- Best next target of the large Havok functions: 00b353f0, `keep_00b353f0_keys_25rows.cpp` in matched/scratch/hard_havok10/e has about 25 real rows left; missing is `8 * axis` kept as a value (8 bytes).

## LESSONS: do { } while (0) MACROS KEEP CONSTANTS OUT OF REGISTERS (Dec 25, 006512c0 from 48.2 to 100%, 6,181 bytes)

- cl counts a macro written as `do { ... } while (0)` as a loop. Then it does not keep the constant 0 (or 1) in ebx, esi or edi through the function. Write the log macros as a plain `{ ... }` block: in 006512c0 this alone gave 43.7 to 82.4%.
- Then replace stand-ins and volatile reads by getters (`Name()`, `GetConduit()`, `Token()`), and write range tests as `value >= 0 && value < 4`.
- Lazy log macro (`if (!g_x) g_x = Create(...)`): declare the log pointers as `static LogObj* volatile g_x`, the usual form in our matched log functions, not as `extern LogObj*`. With that and an inline `GetConduit()` in the loop condition, 0066a800 went from 60.3 to 100%; "the constant 1 is not in ebx" was only a symptom. Test both forms: the change alone does nothing in seven other open files and makes 0064b600, 0065c120 and 006654a0 worse, so there the reads are kept in registers or other tricks have to go first.
- Test this first in every open file whose macros use do/while(0), above all when a constant or `this` sits in the wrong register.

## LESSONS: LOCK AROUND A POP LOOP (Dec 25, 00490fe0, 86.5 to 100%)

- When the inner loop looks rotated or has a `jmp` back to a single Enter call: take the lock before the loop and again at the end of its body, `Enter; while (Page* p = list.Take()) { Leave; ... Enter; }`, not at the top of a `for (;;)`. cl merges the two Enter calls into one.
- The loop shape also decides whether the constant 0 goes into ebx.

## LESSONS: game functions at 94-98% (Dec 25, five of fifteen matched)

- For any SSE vector or matrix leftover read "HOW CL ORDERS THE OPERANDS" FIRST: it moved three functions that had resisted hundreds of forms. Name the components (`const float& vx = v.x`) in all rows or only some, then choose per term between a by-value getter and the plain member, and put the formula in an inline helper that takes `const Vec3& p`.
- Check the argument counts of virtual calls: arguments pushed early may belong to the next call (00805170).
- An inline getter uses one scratch register turn and can replace `J_` / `Tn`.
- Wrong constants in files below 100% (00805170 had three at 97%): `python3 -I tools/match/constcheck.py --partial matched/<file>.cpp` lines our instructions up with the original and compares the literals. Run it BEFORE you work on registers or operand order; "order?" means that only the order differs.
- Rank variants by differing instructions, frame size and length: the base for the 99.1% of 006c6b60 had a lower byte score than the installed file.
- Stack slots: scalars go below aggregates. In 006c8420 place, type and name of the locals had no effect (1,150 forms, do not repeat).

## LESSONS: SCORE OR ROWS (Dec 25)

- One wrong register or slot at the start costs most of the byte score. Rank versions by wrong rows and install the one with clearly fewer wrong rows, even if its byte score is lower; write both numbers in the STATUS line (00560770: 12 instead of 35 rows, 46.7 instead of 59.3%).
- `operator-` with const reference operands can fix a vector block and the frame size at once (00865100).

## LESSONS: TIME STAMPS ARE ONE 64-BIT VALUE (Dec 25, 00664100, 98.5 to 100%)

- The network time stamp (w_timeGetTime, 0x6325a0) is one `unsigned __int64`, not a `{lo, hi}` pair. A sum is cut back to 32 bits: `TimeStamp t((now.v + delay) & 0xffffffff)` with an unsigned delay. That gives `add edx,edi; add edx,[now]; mov ebx,edx` and a zero high half, which no 32-bit form gave in 1,900 tries.
- The class holds only the one 64-bit member, no lo/hi union. In 00664580 (94.3 to 100%) the queue is also its own SortedArray member whose `Top()` reads `count` and `e[count - 1]` directly, without locals.
- Look for dead stores or loads of a high half (value+4) in other network functions: they point to the same class.

## LESSONS: SIGNATURES OF CALLEES (Dec 25, 007fca00, 98.0 to 100%)

- Before you search registers, compare every callee's declaration in an open file with the signature in its MATCHED file. In 007fca00 the callee 006bd6e0 takes `(float amount, const Vec3& dir)`; we had given the vector to the virtual call next to it.

## LESSONS: large Havok functions, second round (Dec 25)

- Registers swapped around a value read through pointers: use a reference instead of a copy, `const hkReal& dt = in->input->stepInfo.deltaTime` (00b12630, 58.9 to 73.2%).
- When bytes and wrong rows disagree, look for rows with another encoded length: one vector slot on the wrong side of 0x80 shifts everything after it (00aea4c0).
- Check every best variant for unused locals before you install it.
- No use, do not repeat: 00bd4340 (5,000 variants).

## LESSONS: SMALL CONSTRUCTORS (Dec 25, 0042ef10 75.7 to 100%, 0060b700 77.3 to 100%)

- Two neighbouring fields stored in an odd order can be one small struct with an inline `Set()` (007a6640, 76.9 to 100%; replaced a volatile).
- Store order or registers of a small constructor will not fit: give the member object its own constructor with default values and let the outer constructor set it again with `Set()` or `Reset()`. The first stores are dead and vanish, but they decide registers and order. This is real code, not filler: try it in every open constructor before you permute assignments.

## LESSONS: LARGE WWISE REVERBS (Dec 25, 009ec730, 009fd1f0, 009f07d0, 00a014d0: 5,677 to 2,318 wrong rows)

- Build these functions from the text of matched relatives: ring from 009e4f30, tap loop from 009e50b0, combs, ramps and filters from 00a08a00 (channel index as the last parameter). Not tried yet in 009e7930, 009e99e0, 009f8040, 009fa290.
- `uLeft -= n` at the END of the block loop puts the frame count into the right register. The second ring block is `(uRem < in_uFrames - uDone) ? uRem : in_uFrames - uDone` in the 7.1 versions.
- cl 13.10: the operand order depends on the number of locals before a loop and mostly repeats every 8. Dummy locals measure how many are missing and where; then find the real code (reusing `i` instead of a new `idx` fixed all five channels of 009ec730). Do not hand in the dummies.

## LESSONS: FRAME TOO SMALL OR TOO LARGE (Dec 25, 00815ad0, 97.6 to 100%)

- A frame that is a few bytes too small with everything else right: a value computed per loop pass may be an array (`float ratio[2]`, one entry per weapon). Its values live in registers, but the frame room stays.
- Small classes passed by value (a time with a copy constructor) and a `{used, max}` pair copied as one struct replaced four barriers, a pin and a dead call here.

## LESSONS: LIBRARY FUNCTIONS, second round (Dec 25)

- To get a constant 1 into a register without moving the parameters (00b0e9e0): reading the loop count into a local, together with a byte pointer into the array.
- Unrolled bit loops: the order and number of field reads in the first blocks decide the pointer offset (00b26970).
- Callee bodies did not help in 00bb2518, 00bc3110, 00b2ae90 and 00bd7c50.

## LESSONS: ALL FIELDS THROUGH GETTERS (Dec 25, 00603e70, 73.4 to 100%)

- When several call paths should merge, or `this` and an argument sit in each other's registers: let the inline helper take its arguments by value and read ALL fields of the argument list through getters (`HasRef()`, `Id()`, `Ref()`) together. One getter at a time showed nothing.

## LESSONS: SMALL SYMPTOMS AND THEIR CAUSES (Dec 25, five of sixteen matched)

- A value is read again from the stack: no volatile needed. `int r = n; if (...) r = k + n; return r;` in an inline member did it and fixed all other slots too (006b2ba0).
- A load before a double compare instead of a memory operand: a small class with a copy constructor, passed by value to `operator>`.
- `mov ecx,[m]; cmp eax,ecx` instead of `cmp eax,[m]`: the two fields were copied as one small struct.
- Two registers swapped through the whole function: the cause can be far away. In 00815ad0 it was how the scaling at the end of the loop was written.
- Which slot is missing: list the stack offsets in the order of their first use and compare them with the original; a temporary probe array shows where the missing item sits (remove it afterwards).
- Take old volatile fields, barriers and pins out TOGETHER and rebuild; one at a time looks worse.
- Unused locals at the top (0 to 516) never helped in 00565c60, 0054bab0, 006df570, 006c30e0, 007bb910, 007bb1e0, 0059b960, 00765180, 007c6250: the number of symbols alone is not the cause there.

## LESSONS: UNWIND CODE SHOWS THE OBJECTS (Dec 25)

- Functions with destructors: read the unwind funclets of the original. They show the stack position of every object with a destructor, and which destructors are real functions (00624010: 00622290, 006205d0, 0061c7b0).
- A local vector of 16 bytes or less can share stack slots with others; a 32-byte struct made of two cannot.
- Sixteen functions at 99.1 to 99.9% gave no match in 2.2 hours and about 30,000 variants: with one or two rows left, more variants of the wrong statement are no use. Look for a fact (types, callers, matched code with the same bytes) or take another function.

## LESSONS: STRING LOOPS AND REFERENCE COUNTS (Dec 25, 0059b960 matched)

- Wrong scratch registers in string loops: rewrite the function in the form of a matched sibling (here 005a2d90): one string class for all loops, `while (e = it.Next())`, a named `text` local.
- Assign() of the string class keeps the counter pointer in a local: `long* count = RefCount(); InterlockedIncrement(count);`.
- Release without filler: `if (InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), g_heap);` calls the accessor twice and replaces the old J_ join (006c30e0).

## LESSONS: LOW BYTE SCORE, RIGHT CODE (Dec 25, 00745e50 from 63.1% to a match)

- Count the wrong rows with registers and stack slots masked. If only a few are left, the logic is right and one fact decides the registers, however low the byte score is.
- 00745e50: list elements read through accessors for the element AND its fields (`Get(i)->Gone()`, `ranked->Rank()`), and the text copy moved into a small inline helper: 28 wrong rows to 0.

## LESSONS: FLAGS CLASS AND REAL VECTOR (Dec 25, 005ee1e0 matched)

- Take the classes of a matched sibling (here 005e95c0): a Flags class with four 1-bit fields instead of raw flag access, and the real std::vector insert. Three old barriers could go.
- Missing symbols: add the small inline helpers the source must have had (Distance, IsValid, SameGroup, Current, Data), not dummies.
- Symbols only count inside the function: 1,200 extern declarations or 700 small functions before it changed nothing.
- If a scan with dummies is best at 0, or the rows jump at every added symbol, more symbols will not help.
- VS2005: array slots follow the reference count alone; slots of loop counters follow the step order of the loop variables.

## LESSONS: POINTER AND COUNT PAIRS ARE ARRAY CLASSES (Dec 25, 00bc3110 matched, 17 wrong rows to 0)

- Members that come as {pointer, count} pairs are one array class whose `operator[]` goes through an inline `Get()`. Write every access through it instead of `m.p[i]`. In the radix sort this gave the exact registers and made two J_ joins unnecessary.
- Try this first on every open function that reads such members through the raw pointer.

## LESSONS: SMALL FUNCTIONS, SCRATCH REGISTERS (Dec 25, four of fifteen matched)

- `and r,0xffff` or `movzx`: decided by `int` or `unsigned` for the parameter of the callee.
- A getter such as Name() shifts which scratch register comes next.
- Vector code: try an inline function that RETURNS the vector, and operands both by value and by reference (005f9470, 00865100).
- Remove barriers before counting rows: in 00507d60 the barrier raised the byte score and hid a better form.

## LESSONS: UNROLLED LOOPS INDEX ONE POINTER (Dec 25, 00b26970 matched, 19 wrong rows to 0)

- The loop pointer has a base like 0x24 where ours has 0x1c: index one pointer everywhere (`p[0]`, `p[1]`, `p[2]`, `p[3]`) instead of making a new `node = c + k` per step or passing `cur + k` to a helper. Found in the matched 00b24d00, which has the same loop. 00b26bb0 (still open) shows the same 0x24 against 0x1c: use `p[k].isDisjointYZ(query)`, `p[k].isMarker()` and `p[k].m_handle` in the loop there instead of `collect(cur + k, ...)`.

## LESSONS: LOCK-FREE HANDLE POOLS (Dec 25, 0046b9c0 matched)

- Only the shared data is volatile (the 64-bit entry word, freeHead, freeTail, mode, count), NOT the `entries` pointer to it.
- Keep the low half with `(v & 0xFFFFFFFF) | ((u64)0 << 32)`; SetNext reads the serial into a local before it writes.
- Symptom: a member read twice in one statement, with a dead load of a high half. Check whether a pointer to volatile data was declared volatile by mistake.

## LESSONS: SWAPPED SLOTS CAN BE OBJECTS OF OTHER SIZES (Dec 25, 006c8420 matched)

- Two slots look swapped and nothing turns them round: check whether the two objects have other sizes that add up to the same total (28 + 12 instead of 12 + 28). Take a spilled offset as a MEMBER of a larger temporary.
- 006c8420: the spilled floats were at +0x10 of an unaligned 28-byte temporary ray that is copied into the 16-byte aligned one (`Ray r(RaySegment(*pos, point));`), and the ray test returns a 12-byte Vec3 (as in the matched 006e9f10).

## LESSONS: LOOP COUNTS AND LOOP PADDING (Dec 25)

- A loop count is read a second time just before the loop: the condition reads the field directly (`i < h->numPrims`), without a local (00b0e9e0).
- RTM compiler: a loop stays unaligned when an x87 value is live across it, when it contains a call or an inner loop, or when more than 7 to 8 bytes of padding are needed.
- A difference between `[8*eax + A]` and `[8*eax]` in a row list is not real, only an address the list could not name.

## LESSONS: ONE VECTOR CLASS FOR THE WHOLE FUNCTION (Dec 25, 00b2eb10, 61 to 31 wrong rows)

- Havok x87 code: start with ONE helper of each kind for all places (`normalize3() { mul4(lengthInverse3()); }`, `mul4(hkSimdReal r) { const float f = r; x *= f; ... }`), not one copy per place with its own operand order. The first 425 rows became exact. Judge by wrong rows; the byte score drops as soon as the length is off.
- An event or message block is wrong: find the small function that builds it and inline a copy (0086e480: 0086e260, 9 wrong rows to 1 missing instruction).
- Handle pool, once more: read the serial into a local before the store; that decides the store order.

## LESSONS: REAL STD CONTAINERS INSTEAD OF HAND-WRITTEN ONES (Dec 25, 004d82f0 matched, 54 wrong rows to 0)

- Two callee-saved registers swapped through the whole function, and the file has its own MapNode, ListNode or Vec struct: use the real `std::map`, `std::list` or `std::vector` of VS2005 with the game's allocator, as in a matched sibling (`std::map<Client*, unsigned, less, GameAlloc>`, see 004d79e0).
- Declare the iterator first, then assign it. Put a bit test into an inline `HasBit(v, b)`.
- Copies member by member (`d[i].a = o.data[i].a`) make cl reload the source pointer for each member.
- x87: the load order before a loop follows the order in which the values are first computed; which pointer gets ecx or edx can depend on taking the array pointer before the loop.
- cpuid followed by a test of the raw register without any store is inline assembly (0098b1b0); the intrinsic always stores four values.

## LESSONS: NAMED POINTERS TO MEMBERS (Dec 25, 0064a9e0 matched)

- Several `lea eax; push eax` in a row where ours rotates eax, ecx and edx: name the pointers at the top of the block before (`int* slots = &msg->slots; int* kind = &msg->field11c;`) and use them in the call. A pointer carried across blocks is rebuilt into eax each time.
- A lea comes too late, after the stores of a constructor: declare the pointer before the object (`Address* addr = ...;` before `Index index;`).

## LESSONS: ONE MATRIX PRODUCT, RIGHT SYMBOL COUNT (Dec 25, 008e00d0, 0088aaf0, 0096c5f0, 0096ba50)

- One uniform product with an out parameter, `Mul(out, a, b)`, written column by column (`r[i][j] = a[i][0]*b[0][j] + a[i][1]*b[1][j] + a[i][2]*b[2][j]`, plus `b[3][j]` for row 3), gives nearly all add orders of the original, if the right number of symbols comes before it inside the function (008e00d0: 54 to 63 are missing at the front).
- Different accessors per place in our files only stand in for those missing symbols. Look for natural code at the front of the function that brings them: real std containers, real bodies of inline helpers, constructors.
- Compare the add order of every stored sum, not only the wrong rows. When one spill shifts many slots, count that region with the slots hidden.

## LESSONS: WWISE REVERB LOCALS (Dec 25, 009e99e0 from 1,243 to 211 wrong rows, 009e7930 from 518 to 101)

- SetTarget of a ramp has a named `float fAbs = fabsf(fDiff);`: one local per ramp, and the dummies before the block loop are no longer needed. It helped in 009e7930, 009f8040, 009e99e0 and 009fa290; in 009ec730 it makes things worse.
- A helper takes an input and an output pointer: pass the same buffer twice, do not write a version with one pointer.
- A separate block pointer (`pBufCur = pBuf`) can be the last missing local.
- Operand forms in unrolled loops also shift with the amount of code before them (steps of about 150 to 200 statements).
- Large functions: greedy search on the count of wrong rows, 1 to 3 text choices changed at a time, beats keeping the best variant per section.

## LESSONS: SEQUENCE NUMBERS AND ONE LOG MACRO (Dec 25, 00671430 matched, 41.2% to 100%)

- Sequence numbers are a small class whose operators build on each other: `!=` calls `==`, `>=` calls `<`, `+` works on a copy, `-` goes through a local. Plain unsigned gave the wrong scratch registers (3,000 forms had failed).
- ONE log macro for all logs of a function, with `if (p->IsOn())`, where IsOn reads the level through `Threshold()` with a named int. Different macros per log only imitate this. Symptom: some checks are `cmp [p+8],eax`, others `cmp edx,[cfg+20c]` in the same function.
- Open files with the same log class: 0064b600, 0065c120, 006654a0.

## LESSONS: NO SLOT SHARING IN THE ORIGINAL (Dec 25, 00bd7c50)

- Our frame is too small and our locals land in dead parameter slots: as a quick TEST make one stored field volatile. If the rows collapse (86 to 2 in 00bd7c50), the original shares no slots at all in this function. 24 flag sets, try blocks and other volatile places did not explain it there. The volatile itself is filler: use it only to see what else is wrong.
- Two saved pointers with equal reference counts in the wrong order (00b18ab0, 00ad9c60): still open; one answer may solve both.

## LESSONS: OPTIONAL VALUES AND THE LAST ARGUMENT (Dec 25, 00951e80 matched, 21 wrong rows to 0)

- Values that can be "not set" (a sentinel such as -1) are one template class `OptionalValue<T>` for int and __int64, with one `Get()`.
- A constant such as -1 stays in ebx across a call while the original overwrites it and loads it again: put a getter on the argument that is evaluated LAST (the first one in the source), one argument at a time. The getter reserves a scratch register.
- Quick test for any function: wrap every single read in an inline getter, one at a time (about a minute per function), and look at the variants with fewer wrong rows. It also took 0077f3f0 from 109 to 81 wrong rows (one getter on `actor->slot`) and showed the way in 008fbae0 (27 to 10). Beware of false hits: `T& k = Get(expr)` with a by-value getter binds k to a temporary copy, so a store through k is lost and the row count falls for the wrong reason. Leave out reads that are bound to a non-const reference, written to or address-taken, and check that no store is missing.
- Hand-written comparisons of the two halves of a 64-bit time with 0x80000000: use the TimeStamp class of the matched 0066f4c0. A plain accessor instead of a forceinline one can stop a member address from staying in a register.
- An inlined helper often exists as a matched function of its own: copy its statement order. `mov esi,[obj]; add esi,slot` before a nested call takes the vtable slot address first: 0077fd80 writes a slot pointer, 00775e80 and 008a7c80 get it from a plain virtual call. Only 1 of 13 functions was solved by that alone.
- cl aligns the frame to 8 when an 8-byte local on the stack is used about three times or more. Of two plain float locals the one defined first gets the higher slot.

## LESSONS: COMPARE WHICH VARIABLES SHARE A SLOT (Dec 25, 008d1820, 008f55a0, 00787c40, 00b2e2f0)

- Compare which variables share a slot, not the offsets: the map from our slots to the slots of the original shows which object is missing and where.
- A dead store before a constructor call points to a by-value parameter of an inline overload that builds the second argument itself (`SetIgnore(Id8 id)` making its own `TeamId(0xfc)`).
- A literal passed through an inline parameter (`setAll(0.0f)`) is not the same as the literal written in place and can fix the x87 order far away.
- Reusing an existing float variable instead of a new local changes the operand order. A struct in the outer scope instead of a scalar changes what is spilled.
- A function that starts in the middle (no prologue, jumped to from the function before it) is a wrong split of the function table: match the whole function at the first address (00b60e60 + 00b60e79).

## LESSONS: HAVOK VECTOR CLASS, FORMS THAT WON IN SEVEN FUNCTIONS (Dec 25)

- One form per helper for the whole file: dot3 as `(x * o.x) + (y * o.y) + (z * o.z)`, mul4 with `const hkReal& s = r;`. Wrong rows: 00b0eb80 120 to 48, 00b12630 149 to 112, 00b15a80 46 to 15, 00ad60d0 46 to 32, 00b36c30 64 to 48, 00b0d7c0 59 to 48.
- Four results stored one after the other are one call `dots.set(d0, d1, d2, d3)`; this fixed the 8/4/2/1 mask block.
- MOPP walkers: `unsigned value = commands[1]; commands += 2; store value;` replaces the old J_ filler (00b36c30). The matched sisters 00b361b0 and 00b368b0 still have J_ there: worth a try.
- Not everywhere: in 00b09ac0, 00c18080 and 00c19c40 the one class gives more wrong rows. 00b15a80 wants mul4 as `d(0) = s * d(0)` and an interpolate with `d(i)`; 00ad60d0 wants `x += a.x` in add4 with one argument.
- A mask constant such as 0xffff used many times: one named const, and read the member again instead of caching it (00b12630).
- Whether a call argument is written in place or named first, and in which order, decides the code around the call: test all sets and orders at once.

## LESSONS: SLOTS AND SMALL CHECKS (Dec 25, 00671430, 59 to 13 wrong rows)

- Store a new pointer in its slot and read it back through accessors (`At(seq) = PopFree(); n = Get(seq);`): this moves `this` and the index into the right registers.
- Give small inline range checks a `const unsigned&` parameter (`Contains(const unsigned&)`).
- `lea r,[zero+K]` for a constant comes from a constant hoisted out of a loop or assigned on two paths.
- Scratch registers one step off: changing only that statement did not help in 006c38b0 or 00671430 (3,000 forms). The cause is probably an earlier temporary.
- Hill climbing over whole-line options (about 320 compiles in 25 s) finds combinations that single edits miss.

## LESSONS: HANDLE LOOKUPS (Dec 25, 008f6910, 98.7 to 100%)

- When the copy after the null test of a handle lookup is one row late (`test ebx,ebx; mov ebp,ebx; je`): let `Resolve` return `((HandleEntry&)e).obj` (a plain read, not `e.obj` of the volatile entry) and call it directly in the function, `Resolve(&g_HandleTable[h & 0xffff], h)`, not through a `Get()` or `Peek()` member. One more inline level blocks the jump threading.
- Matched examples: 0077d7f0, 00529e90, 00798cb0. The plain read alone was tested in 23 open files and changed nothing (0088aaf0 got worse): it needs the direct call as well, and the late copy as the symptom.

## LESSONS: Havok, third round (Dec 25)

- Two stack slots of equal weight are swapped: look for one variable used in two roles and split it, or put a `{ }` block around one local and everything after it (00ae7cf0).
- cl moves a load above stores: `index = ci.m_index; T& m = index[i]; m = v;` keeps it behind them (00adb4e0).
- A store that must sit after a compare: assign the value in both arms of the if/else; cl merges the two stores (00b1bcb0).
- A parameter loaded into a register too early in a do/while: leave the loop by `goto`, or use a flag loop. A plain `break`, `for(;;)` or `while(1)` does not help.
- Reload order at a loop end (cl RTM) follows the order in which the values are first defined.
- Dummies that only shift the operand order can be replaced by real named locals; two were enough in 00b1bcb0.
- x87 operand order: swapping the source operands often does nothing. The return type (`hkSimdReal` or `hkReal`), the accessor form and named references do change it.
- Large switch functions: put probe dummies at the function start and at each case. If 0 is best everywhere, the numbering is right and only the helper forms are left.
- Temporaries 4 bytes off: check the alignment of small command structs (00ad9c60).
- The body of one callee can fix the frame: 00944f80 went from 51.9 to 77.8% with the body of the handle lookup (0071ea70), and to 99.6% with the getter `IsEnabled()` instead of the member (`mov al,[x]; test al,al` instead of `cmp byte ptr [x],0`).
- No use, do not repeat: 00b18ab0 (500 forms), 00bd4f80 (1,300), 00ae23c0 (8,000).

## LESSONS: SHARED FLOAT LOCALS AND STACK SLOTS (Dec 24, 00aff990 from 66.9 to 98.6%)
- When it applies: the instructions are nearly all right, but the frame size or many [esp+N] offsets are wrong (00aff990: 15 wrong rows, but only 47% of the bytes).
- How to see it: follow each value from its store to its last read, and note which values share a slot in the original and which in ours. The slots show which value is in the wrong group, not which locals to join.
- What helped: one float declared at the top of the function and used in several places, instead of a `const hkReal` in each block (`hkReal d` for the distance in both minimum loops, `hkReal v` for two other values). Try to share each block local with the misplaced value and check the slot groups after each try, not the score. About 200 single changes of helpers, types and places did not help.
- It gave nothing in 00b21c40, 00b09ac0 and 00b353f0.
- One uniform vector class for all call sites reproduces nearly everything; separate helper copies per call site are mostly not needed.
- In 00b038d0 only the total number of used locals mattered for the operand order, not their place: sweep the count as a test, fix single pairs with named references, then replace the count by natural named locals.
- An unused reference that only shifts the count can be replaced by making a used local a reference (`const hkReal& sgn = ...` in 00aff990 replaced two).
- Pass a feature id on through a `const hkUint8` local, do not read the member again. Pass a mask as `hkUint32` without a cast and cast only the result of the `&`.

## LESSONS: MATRIX FUNCTIONS, THIRD GROUP (Dec 24)
- Extra inline levels move the symbol numbers only a little (under about 8). They fix a pair that is a few numbers off (006f26e0), not one that needs a whole pack. Measure the distance with dummy constants first; above about 30 look for something else (005ee1e0 needs 136 or more).
- By value or by reference on a small operator such as `+=` can decide rows in a later loop (005ee1e0: `operator+=` has to take its Vec3 by value).
- In-place steps (`end *= 0.5f; p += end;`) give a different order from `p += end * 0.5f`. Try them when only the x component (offset 0) is swapped. This took 005ee1e0 from 98.5 to 99.94%.
- Score by block, and check that wrong rows are really gone and have not just moved a few rows.
- Test the plain version again from time to time: in 006df570 and 0088a1f0 it was as good as, or one row behind, the heavily tuned one, and is the better start.
- No use, do not repeat: 0088a1f0 and 006db8a0 (about 1,600 forms each), 0054bab0 (1,200, inline levels in Normalize and Orthonormalize), 006df570 (900).

## LESSONS: OPERAND ORDER, WHEN TO STOP (Dec 24)
- Only operand order left: change first how deeply the inline helpers are nested (006f26e0). For matrix products make the access form of each element a switch (`m[i][j]`, `.x`, `At()`, `Row().x`, a named reference), change a few at a time, keep variants with equal or fewer wrong rows, and count rows per region. Afterwards look for the single change that carries the gain: in 006af7e0 three lines did as well as the whole template.
- Dummy locals are only a probe. If a flip needs 100 or more, code is missing, probably inlined code (0095a9f0: 130 to 207, 005ee1e0: 136 or more). If no count flips it, it is not the numbering: stop there (006c87f0).
- `cvtss2sd xmm0,xmm0` where the original has a load means that our source lets cl reuse a value which the original reads again. That is a difference in the code, not operand order.
- No use, do not repeat: 00687630 with a real dynamic_cast (455 forms), `throw()` in 00889d20 and 00565c60 (no object with a destructor there).

## LESSONS: LARGE GAME FUNCTIONS, FIFTH GROUP (Dec 25)
- An inlined normalize where the first two squares have xmm3 and xmm4 swapped: about 5,000 natural forms never gave it (008cfe30). What works is a labeled FILLER: keep the three products as doubles, put two equal arms on the first one, store at the end.
- Search the exe early for the bytes of the block that is stuck: a matched function with the same register pattern shows the form.
- If changing how the operands are read (reference, copy, getter) leaves the same rows wrong, stop searching the operand order: it is a register or scheduling tie.
- Before you vary a helper, check which copy of it the wrong place really uses (in 00933210 it is Resolve3, not Resolve2).
- After a new base version is installed, compile the best saved variant once before you start a copied search script: one run counted 12,864 failed compiles as variants.
- No use, do not repeat: 0092f040, 006cb9b0, 006cdf00, 004c4340, 008be180, 00964f70 (400 to 5,000 forms each).

## LESSONS: WWISE EXITS, LOCKS AND ITERATORS (Dec 25, cl 13.10)

- Error paths: an error only sets the result, the next step runs under `if (res == 1)`, and the last else holds the error signal. No early returns. This put the pops of the exit in the right order (00996100, 97.4 to 100%).
- Use a lock object with a destructor (AkAutoLock), not explicit Lock and Unlock, and list or array iterators with Begin() and End(), not pointers or indexes. This fixed the reloads after the loops (009a4e30, 99.1 to 100%).
- Volume code in the effect plug-ins: use the inline helpers of the matched sibling 00a0e130 (GetGain with powf, SetTarget of the ramp with fabsf), not `(float)pow(...)` written out. That also put the xmm registers of a later loop right (00a107d0, 97.5 to 100%). Wrong xmm numbers in a loop can come from code before the loop.
- Tap loops of the reverbs (009e50b0, 88.4 to 100%, also contained in 009ec730, 009f07d0, 009fd1f0 and 00a014d0): copy gains and tap pointers in one loop (p[i] and c[i] together), increment the taps before the output store, write the sum as one expression and read only tap 1 into a named float. Found with a small genetic search (order of statements, named or inline terms, place of the increments) that scores the wrong rows of each loop separately; it took about 3 minutes.
- Compare the jump targets too: they show which copy of an exit is used, and so the order of the returns.
- If the body of a callee in the file makes the result much worse, that callee was probably in another source file: leave it out.
- No use, do not repeat: 009e64e0 (4,800 more variants), 009ab6a0, 00b86a58. For 009dd460 a version with only two swapped slots exists (dd460_slots.keep.cpp in matched/scratch/hard_wwise5).
- Both files lost an old barrier or knob this way.
- Before you search variants of a stuck function, compare its size with the function table: 009774a0 and 00bb31b6 were complete, only their size in src/Shadowrun_exe_functions.tsv was wrong. A `ret` followed by `cc` bytes in the middle of the "original" is the sign.

## LESSONS: HAVOK, LAST ROWS, SECOND PART (Dec 25)
- An accessor that calls another accessor (`at(i)` that calls `operator()(i)`, or `self()`) in operator=, setAddMul4, setMul4 or add4 moves the numbers of address temporaries without filler (00a94830, 98.4 to 100%).
- Do the test with dummy locals also right before a named reference, not only at the start of the function: rows that "never flip" can flip there. Then put a used named reference at that place.
- In a search keep the best variant for each set of wrong rows and look for sets that exclude each other. That shows early that a group of changes cannot work.
- Slots of loop counters that the compiler makes itself (0x20*i, 3*i) and pure instruction order did not react to any source form.
- No use, do not repeat: 00be3ff0 (more than 10,000 forms), 00af6b00 and 00bed6f0 (about 600 each), 00b45780 (560), 00b2ca40 (1,000), 00c09730. Best one to continue: 00b15a80, a draft has the id block and the tail right, left are the pops of the two skip exits.

## LESSONS: OPERAND ORDER IN NEARLY FINISHED GAME FUNCTIONS (Dec 25)
- A deep Pad block can be replaced by real inline levels (`Near`, `Length`, `operator*=`, `Normal`, `operator[]`): search over those levels with the Pad removed. 004c1a00 lost its Pad of 62 levels this way and has fewer wrong rows than before.
- Rotated eax/ecx/edx in several later calls: one getter at the first wrong load can fix all of them (006851c0).
- A flag that is stored too early: `if (A || B) r = true; else { r = false; if (C) r = true; }` (006851c0).
- Order of an add: `float& sum = total; sum = amount + sum;` (007bb1e0), or small nested array helpers (007bb910).
- A clamp that takes its value by const reference keeps the store before the compare.
- Count wrong rows as well as the score: a draft that is 1 byte longer scores about 55% and can still be the best one (006851c0: 4 wrong rows, keep file in matched/scratch/hard_order).
- No use, do not repeat: 00713150, 0059b960 and 00896190 (1,200 forms each), 007bb910 (5,000).

## LESSON: A PUSH IN THE WRONG PLACE (Dec 25)
- First function solved with the instruction order rule: 00404ca0 (95.7 -> 100%, one marked filler). A push came too late; four single messages became one array `m[4]` and each pair of ints one 64-bit time value, which gave the push the right priority.
- 0067dd10 (96.3 -> 100%, no filler): `add eax,0x98` came two instructions too early. The message type is a plain `typedef unsigned char`, not a struct around one byte. A one-byte struct used for a type or flag is worth replacing first.

- As a test only, add 0 to 35 unused locals: if the number of wrong orders drops sharply at one count, replace the test locals with that many natural, used names. If the same two pairs survive every form, stop: the wrong number then belongs to one component, so change where that one is first named.
- All orders right is not yet a match: in 0096ba50 all 136 are right, and one load and two xmm registers still differ. Score each region of a large function separately.
- 00565c60 (98.9 -> 100%, no filler), the same way: product `l.m[i][k]*r.m[k][j]`; the keys said l and r need numbers 14 and 13 and the address temporaries must move by 3. Five more named variables, and `flags` read twice instead of through a local, gave that.
- 007c6250 (98.0 -> 100%, 36 wrong rows, no filler): two matrices are filled in different ways, the first by a method that writes `rot.m[0][0]`, the second by the constructor with `rot[0][0]`. If two similar blocks in one function differ in operand order, two different helpers are likely.

## LESSON: INLINE SETTERS MOVE A MEMBER TO A HIGHER NUMBER (Dec 25, 0096eca0 matched, 6,111 bytes)
- Variables are numbered in the order the compiler meets them: first in the text of the function itself, then in the inlined bodies. A struct member written directly gets a low number, the same member first written by an inline setter a high one. For a swapped pair of member variables, try setter against direct write at the first place where that member is written (here `move.SetX()` and `move.SetY()`, 9 wrong rows -> 100%).
- More exactly (00c09730, 2 wrong rows -> 100%, no filler): y, z and w of a local vector do not get their numbers together with the vector. Each gets the next free number where the compiler first meets it by its plain name (`y`, `v.y`). An access by index, `(*this)(2)` or `(&x)[2]`, does not count there; that component is numbered at its next plain access.
- So for a swapped pair of components: read the numbers, see which component has to be numbered first, and write the other one by index in the earlier inline function. About 550 variants without this idea had failed, one batch of 37 with it solved it.

## LESSON: A SECOND XOR FOR A REGISTER THAT IS ALREADY ZERO (Dec 25, 0086e480 matched, one marked filler)
- `xor ebx,ebx` twice: one of the zeros came through a small struct copy (`Values v = { a, b }; ev->values = v;`). An 8-byte struct copy is split up late, so its zeros are values of their own with their own xor.

## LESSONS: LARGE WWISE REVERBS, SECOND ROUND (Dec 25, eight functions, still open; cl 13.10)
- `cmp; jae; mov; cmp; jne` in the first comb: `uRun = (uAvail < uFrames ? uAvail : uFrames); if (uFrames == uRun)`. With the operands of the last test turned round, cl removes it.
- A separate output pointer (`float* pOut = pBuf;` before the vector loop, `pBuf = pOut;` after it) was most of the gain in 009f8040 (307 -> 191 wrong rows) and helps the start of 009fa290; in 009e7930, 009e99e0, 009ec730 and 009f07d0 it makes things worse.
- One local more or less changes the operand order in all later sections. Fix from front to back and judge a change by the total.
- Copy the best forms of the nearest relative as a start, then test each one again: they do not carry over as a whole.

## LESSONS: SINGLE X87 SWAPS ARE CALCULATED, NOT SEARCHED (Dec 25, 00b2eb10 31 -> 21 wrong rows, no filler)
- Which number counts: named scalars mod 2048, register temporaries mod 1024, floats behind a plain `[p]` the number of the pointer mod 8. In 00b2eb10 the block `cross(d, p0)` is right only if the number of p0 is divisible by 8; it was 490. `dedupe()` instead of a block with a local count, and one local less, made it 488.
- 00ae4580 (26 wrong rows -> 100%, no filler): the axis values needed higher numbers than the point coordinates. One set of px, py, pz for all three vertices, first used before the axis locals, gave that; the centre sum has one named double per component, which the extents read again.
- Products of two `[p+offset]` loads in 00c19c40: the higher number mod 2048 comes first, in all 26 cases; the x component (`[p]`) goes by the number mod 8. Address temporaries start at a multiple of 32, so more variables before a loop change nothing mod 4; only the expressions in between do.
- Unused locals and unused inline parameters moved nothing there. A real local more or less does, and `operator()(i)` against a plain field moved 17 to 34 numbers.
- If two neighbouring blocks need numbers that exclude each other (one at most 2047, the later one at least 2049), they do not use the same helper.
- Score each region of a large function separately: a variant with more wrong rows in total can show the right form for one region.
- Open lead: the 4-byte key read in 00b15a80 adds byte 4 before byte 3. The matched 00b361b0, 00b368b0 and 00b36550 use J_ for the same read; one natural form would clean up all four. 124 shift and add trees did not give it.

## LESSON: ONE UNIFORM MATRIX PRODUCT, THEN COUNT THE NAMES BEFORE IT (Dec 25, 00559370 99.5 -> 100%, no filler)
- Write the product the same way for every element (here `a.m[i][1]*b[1][j] + a.m[i][0]*b[0][j] + a.m[i][2]*b[2][j]`), not with another accessor per statement.
- The members of a local matrix get their numbers in order of first use, in packs of 32. The original had row 0 in the first pack and rows 1 to 3 in a later one, so exactly eight more named variables had to exist before the product. Named, used references in the caller (clock, color, world, position, manager ...) gave them.
- Calculate with the exact keys which number each row needs, then count. Which names the original had cannot be known: five sets gave the same code. Use names that make the code easier to read.

## LESSON: FLDCW ONE OR TWO PLACES TOO EARLY (Dec 25, 0065b1b0)
- Pattern: `fistp qword [slot]; mov reg,[slot]; push ...; fldcw`, and in ours the fldcw comes too early. The conversion is not the cause (over 1,500 variants of it changed nothing), another local is.
- Why: a store followed by a load of the same stack temporary costs one step, but none if that slot is shared with a local whose ADDRESS IS TAKEN. The original then runs one step ahead and the fldcw comes later.
- Fix: find the local that shares the slot in another branch or block, and make it a small class with constructor and Get(), or pass it by reference. In 0065b1b0 these were the 64-bit time and latency values; the matched 0065c770 and 0066df20 have such a slot too.
- Second case: 006c87f0 (99.7 -> 100%, no filler). There the vertex transform returns a plain float struct, which is then assigned to the vector class.

## LESSON: FIRST FUNCTION WORKED OUT WITH THE REGISTER RULE (Dec 25, 00b2ae90, 39 -> 2 wrong rows, no filler)
- hullA and hullB were swapped. Reading `hullB.m_edges` again through small inline getters in the inner branch gave hullB more references and so the higher priority. A branch with its own `return` instead of a shared end moved i0 to ebx.
- An inline wrapper around an out-of-line getter (`Ptr() { return Get(); }`) gives the address `lea ecx,[obj+off]` a value of its own. That is one candidate more in the block and raises the priority of everything used there. One more named, used local in a loop body does the same (008f4c90 57 -> 28 wrong rows, 00897f20 90 -> 9, no filler).
- The common start of two branches is moved up only after the registers are given, so both branches must get the same scratch register; these rotate edx, eax, ecx.
- Two long-lived values swapped, and a small statement (dec, inc, load) right before an if/else whose two arms both use the result and return: write that statement in EACH arm. The compiler moves it up later, but the value is split in two and its priority falls. In 009acd10 (cl 13.10, 52 wrong rows -> 100%, no filler) that took iPosition from 111 to 65; a separate `unsigned char w` for the weight lifted `this` from 64 to 68, above it.
- `(*it)->x` in place of a named copy changes the register priorities without changing the calculation (009dd460, open).
- Pointer reloads whose order seems to change at random with the number of locals follow the numbers of the register candidates, which come from a last-in-first-out list. Numbers follow first use, so moving only a declaration does nothing (00a0a500, open).
- A loop counter in memory while a constant 1 sits in ebx: the counter's priority is below 0 in the original. Add up its blocks (00b0e9e0, open).
- A constant kept in a register is a candidate too: `n == 4` next to other uses of 3 and 4 changes the number of candidates in the block, and with it every priority there.

## LESSON: A LOAD TOO EARLY BEFORE A CALL (Dec 25, 007bb910 98.0 -> 100%, no filler; 006c6b60 matched, one marked filler)
- Without the body of the called function, every load in front depends on the call, counts one follower more and moves up. With the matched body in the file as __declspec(noinline), the compiler sees that the call does not change that memory, and the load comes later (007bb910, body of 004f11a0).
- 006c6b60: `i = 0` stored after instead of before the jle of the loop: a plain for loop, plus named locals for the handle, the parent table and the base pointer.

## LESSON: A LOOP END THAT JUMPS BACK TO THE FIRST NULL CHECK (Dec 25, 00b75b31 84.5 -> 100%, no filler)
- `mov eax,edx; test edx,edx; je` shared by the check before the loop and the loop end: the search is an inline bool function that moves the pointer on by reference, `if (!p) return 0; if (!FindKey(p, key)) return 0; return p->value;`. A hand-written loop gives one extra jne.

## LESSONS: hkLocalBuffer IS 8 BYTES; FIXED-SIZE BYTE ARRAYS (Dec 25, 00624010 5,062 bytes and 00660d60 matched, no filler)
- hkLocalBuffer is a data pointer plus a debug size, 8 bytes, not a 16-byte aligned struct and not only a pointer. It is placed before the 16-byte vectors, and two plain velocity vectors then grow into its slots. That was the 0x10 too much in the frame of 00624010.
- Tip for whoever holds 00626b60: it is the sister of 00624010. Restart from the types and helpers of the matched 00624010; changing only the buffer size in the old draft makes it worse.
- A local that must not share a slot with a vector of an inner block is declared outside that block. The order of two equal spills follows the order of the assignments (`bB = b` before `pB = p`).
- `memcmp` result in ecx with `xor eax,eax; sete al`: compare a fixed-size byte array class, `Size() == o.Size() && memcmp(Data(), o.Data(), Size()) == 0`, returned as bool (00660d60).

## LESSON: A MATCH IN A BATCH RUN IS NOT PROOF (Dec 25)
- Compiling many variants in one cl call can change the code of a variant. In 0095a9f0 several variants "matched" in the batch, and each of them alone gave 98.5%. Always confirm with check.py on the single file. The other way round, a batch may also have missed a good form: compile the best few alone as well.
- Before trying variants for a swapped pair, print the numbers and write the condition down (which one must be below or above which value). Extra names cannot fix a pair whose numbers move together; that needs a freed low number, which depends on how the inlined calls are nested.

## LESSONS: STORES IN A LOOP, LATE PUSHES (Dec 25)
- A long run of field stores in a loop: write them in plain struct order first. Their order decides the base pointer of the loop (0074b650: +0x14 and the store order came out right at once).
- After giving external callees their real bodies as noinline, take out any volatile an older version needed: in 00812600 it was the last error.
- ebx and edi pushed late: write the last failing case as the final `else return`.
- Two test batches must not share one tag or folder: listings read afterwards can belong to the wrong variant.

## LESSONS: WHAT THE ORDER RULE DOES NOT SOLVE (Dec 25, twelve functions still open)
- First check that the wrong rows belong to the statement you are changing. In 006db8a0 about 800 variants went to the wrong statement; the rows are the x row of an inlined Matrix::Transform and a matter of operand order.
- Reloads that the register allocator puts in have equal priority, and the allocator's own order decides (005e3f10, 00713150). Moving statements does not help there; look at the candidates and their priorities.
- Equal priorities: find the single follower that is missing. For a store, compare how a matched sister writes the same memory (0046dc70 and 0046da50).
- 0046dc70, for whoever tries next: with SetPtr written through a volatile 64-bit access as in the matched 0046da50, everything is right except the direction of two `or` instructions (5 rows). Symbol numbers do not decide it (576 tests with 0 to 64 extra variables at six places: no change). Forms that look better (2 rows) have lost the mask on the pointer and are wrong in meaning. `v ^ ((v ^ p) & 0xFFFFFFFF)` gives 4 rows.
- Only two registers exchanged: one candidate more or less in one block closes the gap (006c6b60).

## LESSONS: TWO EQUAL SLOTS SWAPPED IN HAVOK CODE (Dec 25, 00b18ab0 99.4 -> 100%, no filler)
- collA and collB had equal keys, so the sort decided. The free-memory check as an inline getter, `int used = f28 + f14; if (limit <= used) return 0; return limit - used;`, leaves one more 4-byte slot that the listing does not show, and the pair falls the right way. Try it wherever a pair of collidables is swapped and this check is in the function (00b1cd70 is open).
- 00b1b430 (99.0 -> 100%, no filler): an extra `{ }` block around the hkLocalArray locals was wrong; without it the last timer block and the destructors are at function level and all slots fit.
- Two locals in separate blocks that refuse to share a slot, and their addresses go to an external function: put the real body of that function into the file as `__declspec(noinline)`. The compiler then knows that it does not keep the address. 00944f80 needed it for the HId constructor and the list insertion, 00607850 (88 wrong rows -> 100%) only for push_back; no filler in either. `throw()` on such a function gives the same bytes but is filler if the function can really throw. Third case: 00812600 (33 wrong rows -> 100%, no filler), with the matched bodies of Iter::operator= and Table::Begin; the volatile on the iterator was no longer needed.
- 0096eca0 (102 -> 9 wrong rows): the handle copy in the inlined lookup is 8-byte aligned. In 34 other unfinished files with this lookup the same change brought nothing.
- 00b36c30 (48 wrong rows -> 100%, one marked filler): one volatile access anywhere switches off slot sharing by block for the whole function. If every returned object has its own slot in the original, look for one first. Two offsets were two variables, not an array; one common return is reached by break or goto.
- A form that turns one pair round can move another (00c09730, 0095a9f0, both open): write down the numbers of all operands in the statement before changing it.
- Each inline assembly block adds 2 references to every address-taken local visible there. A block written twice in the source counts twice, even if the output has it once. Storing 3 of 4 vector components that nobody reads is a struct copy of the vector (00a5d140, 00bd4340, 0077f3f0: all slots right this way).
- 00ad9c60 (93.8 -> 100%, 35 wrong rows to 0, no filler) needed four rules together: the inline memory check for the missing slot; real objects instead of a raw buffer; reads through one `T* __restrict` local, so that loads may pass the stores of a constructor whose object was handed out; and one `int bytes` variable used at both ends of the function, so that its number is lower than its partner's (calculated with the exact keys, not searched). `const T& start = m_start;` in the inlined helper turned an address sum.
- 00af6b00 (99.7 -> 100%, no filler), the first one solved with the stack slot rule: one buffer had a reference too many. The Havok timer assembly counts as a reference to every address-taken local that is visible there, so the second 512-byte buffer had to be a local of an inlined helper.
- Restart from the matched helper of a sister (here 00b18550, with its own `in` object per case) instead of repairing an old draft. A named reference that is really used (`hkVector4& sepNormal`) replaced the last dummies.

## HOW CL HANDS OUT REGISTERS (Dec 25; read this when two variables sit in each other's registers)
1. One candidate = one value from its definitions to its last use (after inlining and optimising, before equal code tails are merged). Two unrelated uses of one variable are two candidates.
2. Priority = sum over all basic blocks it is alive in: block HAS a reference: +2 * references * N * W; alive but NOT referenced there: -N * W.
   N = number of different candidates referenced in that block, W = block weight (power of two: 1 normally, doubled per loop level).
   So a use in a busy block counts more, a use in a block of its own counts little, and blocks merely crossed cost priority.
   A reference = every read or write of the register, including as address base. Constants kept in a register count half or nothing. Loading a stack parameter is not counted.
3. The candidates are served by falling priority. Equal: in one block the one defined first; in different blocks the one in the later block.
4. Each takes the first free register of: eax ecx edx (only if no call lies in its life), then esi, edi, ebx, ebp.
   Exceptions: (a) it takes a register it is copied to or from; (b) it leaves a register alone that a waiting neighbour wants or that is the only one a neighbour can use:
   a byte value (bool, char, setcc) that lives across calls can only use ebx, so a pointer or int then gets ebp instead of ebx.
5. In memory: savings (2 per reference, times W, minus 2 per load or store at the edges) below 1, or no register left. Then it is split into short pieces per block or stays in its slot; a parameter is the cheapest victim.
Not relevant: declaration order, names, symbol numbers, type (except byte), const.
Checked: order of service 98.5% (4,104 of 4,168 neighbouring pairs in 240 matched files; the rest are split pieces put back into the list); ties 1,457 of 1,457; esi goes to the highest priority in about 98% of the functions with saved registers. cl 13.10 (Wwise) uses the same priorities (1,788 of 1,789 values in 60 files) and serves them in falling order in 95% of the neighbouring pairs; the first free register is taken in 76% of the choices, the rest is not explained yet. RTM is untested.
Weights measured with small tests (all other things equal): if/else arm 0.5, `a && b` or else-if arm 0.25, loop 2 per level when the test is < or >, 1 when it is == or != 0; code after an early `return` keeps full weight.

| symptom | change in the source |
|---|---|
| X has too low a register (edi, wants esi) | one more reference that is optimised or merged later: same call or store in both arms, else-if arms with equal bodies instead of `a or b`, member read again instead of a cached local |
| X too high | cache a member in a local (one read), pass by value into one inline helper, end its life earlier |
| swap with nothing wrong near the pair | compare N: a further candidate in a block (named local, pointer to member, getter result) raises every reference in that block |
| X crosses many blocks without use | early `return` against nested `if`, a fresh local per block instead of one long one |
| ebx/ebp swapped | is there a byte value (bool against int) alive across a call? Change its type or its life |
| in memory, original in a register (or the reverse) | references inside the loop; split one variable into two, or join two |
| equal priority | order of the definitions within the block |
How to use it: for the two swapped variables, go through the basic blocks, count references and different values in each, and add up the priorities. The original tells you which one has to be higher; the difference is often one reference. The maintainers have a tool that prints the priorities (prio.py); ask for its output in the PR if you are stuck.

## HOW CL ORDERS INDEPENDENT INSTRUCTIONS (Dec 25; read this when one instruction sits in the wrong place)
Checked by simulation: the exact order in 4,028 of 4,028 regions (37,957 instructions, 55 matched files), tie-breaker included. It explains the order for a given source; which source gives the right links you still have to find.
1. When: once, at the very end, after registers and stack slots are fixed. A region runs from a label or jump to the next one, at most 81 instructions; it goes on across calls.
2. A must come before B when: B reads a register A writes; B overwrites a register (or flags) A reads or writes; both touch memory that may be the same (load/load never); both are pushes; one is a call. `add r,imm` and `lea` next to `[r+disp]` is a soft limit: they may pass each other, the offset is corrected.
3. Priority P = H + S + 32 if the instruction READS memory (loads, `fld [m]`, `add r,[m]`; not lea, not push r).
   H = longest chain from it to the end of the region: 1 per step, plus the result latency on real register links (mov, lea, add 1; imul about 10; x87 3 to 5; 0 for memory, overwrite and push order links).
   S = number of ALL later instructions in the region that must wait for it (not only the next one).
   What the jump at the end of the region needs (the cmp or test) gets a huge bonus: it goes out as soon as its own inputs are ready, so other instructions can end up between it and the jump.
4. Each step takes the ready instruction with the highest P; equal P: the one that came first before scheduling (source order after inlining). Ready = its inputs are finished; if the best is still waiting for a latency, the next best one goes first. One integer instruction and one x87/SSE instruction per step.
5. "May be the same memory": the same base symbol -> offsets are compared, so no link; different base symbols -> always linked. Types, const and field names do not count. A pointer used ONCE (inline this, parameter, single getter) is folded into its parent symbol; a pointer or reference used twice or more, or any named `T& r`, is a symbol of its own. Globals and locals whose address did not escape are known.
6. So one instruction in the wrong place = its P is off by a small number. It is not a matter of the statement itself: S counts every later instruction linked to it, also far below and across calls, and a region limit of 81 can cut the chain.
| symptom | change in the source |
|---|---|
| X too late | give X more followers: later stores through ANOTHER symbol (named pointer, inline member called on a sub-object, element of an array) instead of direct members; or fewer links on its rival |
| X too early | the other way round: plain members, one object, copies through a local; or make the rival's group a multi-field one through one pointer |
| load too early (above stores) | it is not linked to them: read it through another symbol than the stores (reference, getter used twice), or write the stores through a named reference |
| load too late (below stores) | it is linked: same symbol for both, or a local that does not escape (callee body visible) |
| push of a constant too early/late | pushes are one chain; compare P with the stores next to it: arrays of members (`Msg m[4]`), one 64-bit member instead of two ints, or one store more or less between them |
| add r,imm too early | r is read by fewer instructions after it than in the original, or its user is a load (+32) |
| fldcw, fld, cvtss2sd swapped | both read memory (+32): count chain and followers; a conversion temporary stored through another symbol changes S |
| everything after some point shifted | count the instructions from the last label: over 81 the region is cut there |
How to use it: mark the region (label or jump to the next one), count chain and followers for the wrong instruction and for the one it should pass, and change the links as in the table. The maintainers have a tool that prints these numbers (sch.py); ask for its output in the PR if you are stuck.

## HOW CL PLACES LOCALS ON THE STACK (Dec 25; read this before any slot search)
Worked out from how the compiler itself behaves (SP1 and RTM are the same) and checked against 361 matched files: with cl's own reference counts the rule gives the exact slot order of 413 of 414 functions (99.8%; 1,621 of 1,622 neighbouring pairs). Declaration order, names and symbol numbers play no part.
1. Count: every operand in the final instructions that names a local or a spilled value (load, store, `lea`, push; `add [x],r` counts 2). No weight for loops. The count is taken BEFORE equal code tails are merged and before scheduling, so it can be higher than what the listing shows.
2. List: smallest size first; same size: more references first; equal: who reached that count first in code order.
3. Each local in that order takes a dead parameter slot if one fits (size <= 4) and is free, else the newest slot that is free and at least half its size (the slot grows), else a new slot. All members of a slot add up their references.
4. More than 128 bytes of slots (or a /GS buffer): the slots are sorted by 1000 * references / size of the largest member, the HIGHEST value at the LOWEST address. The sort is an unstable quicksort: ties depend on all the others. (The note from Dec 24 had it the wrong way round.)
5. 128 bytes or less: no sort. The slots stay in the order they were made: small objects low, large ones high.
6. Free: two locals can share if neither is live where the other is written. A local whose address was taken is live at every call, except in disjoint `{ }` blocks (also blocks of inlined functions). A parameter slot is free only when the parameter is not read after the first write or call of the local.
7. Locals with a destructor do not share with one that is alive at a call that can throw. A volatile access anywhere in the function switches off sharing by block for address-taken locals; spilled values still share.
8. With 112 bytes or more of slots, dead parameter slots are not used at all (tested: 108 yes, 112 no).
9. Spilled registers (tvN), int/float conversion temporaries, saved call results and returned structs ($T) are ordinary members of this list: 2 references for a spill with one reload.

| symptom | change in the source |
|---|---|
| a slot too high (address), key too low | one more counted reference: value reached through one more arm (merged later), read back instead of kept in a register, object of a smaller size |
| two equal keys swapped | change any count or the number of slots before them; ties fall by the quicksort, not by the locals themselves |
| 16 byte objects between 4 byte ones | sorted function (> 128 bytes): compare 1000 * refs / size, not the size |
| sizes in rising order but ours is not | the original has 128 bytes or less, or ours counts one object too much |
| a local sits in its own slot instead of a shared one | it needs its own `{ }` block or an inlined function; or a volatile access is in the way |
| parameter slot not used | the parameter is read again after the first call, or the frame is 112 bytes or more |
How to use it: get our listing with /FAs, count the references of each local by hand (mind point 1), sort by the rule and compare with the offsets in the original. The first local that breaks the order has a wrong count, size or scope. (The maintainers have a tool that prints cl's own counts, slots.py; ask for its output in the PR if you are stuck.)

## HOW CL ORDERS THE OPERANDS OF + AND * (read this before any operand order search)
Worked out in PR 2721, with additions from 2722, 2724, 2725, 2729. Holds for x87 code (SP1 and RTM) and, as far as compared, for SSE2.
- cl sorts the operands of every `+` and `*` itself, the larger key first. The order in the source counts only when two keys are equal.
- The key compares the depth of the expression tree, then its number of nodes, then a 16-bit hash.
- The hash of a plain `[pointer]` depends on the pointer's symbol number mod 8; of a shared address (`&v.y` used twice) on the number of the temporary mod 4; of `[pointer+offset]` or a float variable the higher number usually wins. A register temporary has the key 64 * number mod 65536, so its order depends on its number mod 1024.
- Symbol numbers: parameters from the last to the first (`this` is 1), then locals, then the variables of inlined calls in call order. References and objects are numbered by declaration, plain float and double locals by first use; a reused variable keeps its low number. Numbers are handed out in packs of 32.
- SSE2: of two float variables, the one with the larger number is the destination of `mulsd`.
- So to flip a pair without filler: move, add or remove a named reference; reuse a variable or stop reusing it; split a helper as in stock code; use separate locals instead of an array; move code into a nested inline helper (later numbers); read components through `operator()(int)` instead of `.x`; add or remove parentheses in a sum of products.
- The hash of a product depends on both factors, so changing one factor can also reorder the sum around it.
- Some pairs are tied to each other and cannot be moved alone.
- Worked example (0046b3e0, PR 2731): the hash of a plain `[p]` is 8192 * symbol number mod 65536. With `p` as symbol 8 instead of 6 it wraps to 0, so in `mask & *p` the mask comes first; two named constants declared before `p` were enough. The sort holds for `&` as well.
- The number can wrap round at 16 bits (00b2e2f0, PR 2733, traced with RTM): one kind of product sorts by `96 * id + 138` mod 65536. `sum.x` had id 475 and `sum.y` 731, so y wrapped and came after x. Scaling the normal in place moved `sum.x` past the same wrap. Small variables get their ids in packs (449 to about 479, then 704 and up), so one extra used local can push a later variable into the next pack.
- SSE2 matrix products: an accessor that returns a value and one that returns `const float&` sort differently. Choosing between the two term by term took 006c8420 from 59 to 8 wrong rows (PR 2732); named, used references to single components finished 007b59c0.
- How to search (0053f4b0, 1,989 bytes, finished without filler): compare for every product which factor is the `mulsd` destination, and score variants on that pattern, not on the number of wrong rows. Order of work: named, used references to single components; then value or reference accessors per term in the helpers; at the end one or two used named references (`const Projection* p`, `const Mat4& m`) to move the last pointer pair by one number.
- Proven for /arch:SSE2 too (PR 2734, about 23 small test compiles): the first operand after sorting is the destination of `mulsd`/`addsd`. The kind of operand comes first (memory with an offset ranks above a plain value), then the number. Subtraction is not sorted; a literal is always the source. Float values wrap at number 2048, integer temporaries at 1024, address temporaries compare mod 4, pointers mod 8.
- Where the numbers come from (PR 2735, watched in c2.dll): a new number is the one freed last; only when none is free does cl take a fresh pack of 32. An inlined call frees the numbers of `this` and of its reference parameters when it ends. The struct member at offset 0 gets its number at the first touch, the other members only after the whole function has been read. So one more level of inline calls (`Lerp` that calls `Blend`, `operator=` that calls `Copy`, a getter) can turn a `mulsd` around; changing the argument order or the copy constructor mostly does nothing.
- Matrix products: first write the product the same way for all elements (`m[r][k] * b(k, c)`, column by column, as a member of the left matrix), and only then move numbers. This gave 00528510 and 00554760. A named first row gets low numbers, by-value `Get(i, j)` high ones.
- `operator[]`, `At()` and `Ptr()` nested in each other move the numbers of the temporaries and fix the order of an address sum (005017f0).
- Related, for registers: eax, ecx and edx are handed out in turn as scratch registers. A named pointer or an inline accessor (`g_screen->Current()`) uses up one turn without any code and shifts everything after it; this solves leftovers where only ecx and edx are swapped (00715b30, PR 2736).
- Find the size of the shift with a test: insert 0 to 9 dummy constants, only as a test. If one count gives 100%, replace the constants with that many used named references (0053f4b0: one constant, replaced by `const Projection* p` and `const Mat4& m`). Consecutive numbers cross a pack boundary together: if two terms always flip at the same count, constants alone cannot separate them (006db8a0).
- Two searches on the same address must not share a compile folder: the scores get mixed up. Confirm with check.py before installing.
- THE EXACT KEYS (Dec 25, SP1, /arch:SSE2; every one of 217 pairs in 00565c60 and 0088a1f0 explained). Key = depth * 2^24 + node count * 2^16 + hash, larger key first. Hashes, all mod 65536:
  - float or int variable: 32 * number; register temporary: 64 * number.
  - `[p]` with a named pointer: 8 + 8192 * number of p; a load through a shared address temporary: 8 + 16384 * its number; an address used only once: the key of the address expression, one level deeper, so it ranks higher.
  - float to double: + 0x1d. Product: first + 2 * second + 0x33; sum: first + 2 * second + 0x31, with the operands in their sorted order.
  - Equal keys: the order of the previous sort is reversed.
  - cl 13.10 (Wwise): the rules for instruction order (2,034 of 2,034 regions) and stack slots (28 of 29 functions) hold there as well.
  - cl 13.10 (Wwise) sorts by the same rule; a product adds 0x30 instead of 0x33, a sum 0x2e instead of 0x31 (2,312 of 2,348 pairs in 60 matched files; the others are mostly integer sums such as x + x*4).
  So you can calculate which number a variable needs instead of searching for it. The maintainers have a tool that prints the keys and numbers (why.py); ask for its output in the PR if you are stuck.
- Work it out first: list the symbol numbers of the two operands, see which one has to be larger, and choose the change that does it.

## LESSONS FROM THE EVENING OF DEC 25 (00a0a500, 00ae16a0, 006df570, 00964f70: all MATCH, no filler)
- Two reloads in the wrong order after a call, equal priority in the instruction order rule: assign the function-local static through a named reference (`const Vec3& za = ZeroA(); v174 = za;`) (00964f70).
- Matrix function with a few wrong operand pairs left: first give every helper ONE uniform form, then list the number each operand needs (addresses mod 4, pointers mod 8, floats mod 2048), then move the numbers with used named references. By-value float parameters are numbered z, y, x, so a pack boundary between y and x puts x far above y (006df570).
- x87 `fld st(n); fmul [p]` wanted, cl gives `fld [p]; fmul st(n)`: make the scalar a float instead of a double, then bring the number of p to 0 or 1 mod 8 (00ae16a0).
- One inlined helper called twice where each call needs another shift: test constants before and after the inner call show how many numbers each place needs; then replace them with used references at the same places (00ae16a0).
- Big switch: all block locals are numbered before any inlined helper, so one more local in a late case moves the operand order in the first case (00c19c40).
- cl 13.10, stack reloads in the wrong order and everything else exact: change how the min/clamp expressions elsewhere are written (ternary, assign-then-if, without named locals). They change the number of compiler temporaries, and that decides the reload order (00a0a500).
- Adding or removing one named local moves operand order far away: remove one and add one elsewhere to cancel it (00a0a500).
- A variant with more wrong rows can still hold the right form: print the detail you are after (reload order, operand pairs) next to the row count (00a0a500).
- A load one place too early before a store, with later stores through an output reference: put `__restrict` on the pointer that is read, or on a local output pointer (on the reference parameter or inside `operator=` it did nothing) (00a5d140).
- insndiff.py does not show jump targets: a branch to the wrong place, a real logic error, can sit behind "0 rows" at 99.8%. Compare the targets of every jump by hand when only registers seem to be left (00b2ae90 returned false where the original returns true).
- Names (Dec 25): a class or function name must stand for ONE address in the whole project. After copying a twin, rename the callee classes that now stand for another function: class name + address (`Receiver4f0930`), or `Name_<8 digit address>` for a method or function. Run refcheck.py on your new MATCH; it must show no suspects for your address.
- `mulsd` roles wrong in a whole inlined cross product and nothing in it helps: the numbers of its temporaries wrap at 1024 (key 64 * number mod 65536). Writing EARLIER vector helpers (copy, add, subtract) as loops moves the numbers without changing code there; one loop alone did nothing, two crossed the wrap (008cc4e0, 93.4 to 98.1%).
- `lea eax,[a+b]` and then `movsx edx,ax`: the sum is held in a 16-bit variable and cast to short; an int sum adds a `movsx` first (00bb2518).
- cl 13.10 (Wwise), 009dd460 and 00a07020 (both MATCH, no filler):
  - Two callee-saved registers swapped because one pointer's priority is 1 too high: use a real iterator struct (`Begin()/End()`, `++it`) instead of a raw pointer; its hidden statements lower the priority of everything alive across the loop.
  - `push reg` before the `jne` instead of after it, with a lock destructor on both paths: that arm has its own `return x;`.
  - Two 4-byte slots swapped, one of them a spilled lock pointer with one reference too many: write `++it` in each arm instead of one shared `++it` after the if.
  - xmm registers rotated by one in a vector mix loop: `vW = load(p) * vWet; p += 4;` before vW is used.
  - Tail loop wants `coef * [p]` with coef first: no named product. `x *= x` instead of a second local moves the symbol numbers. Denormal removal is one expression, `f = (f + k) - k`.
  - Wrong base in a strength-reduced loop: cl takes the array that the inline helper reads second. Early slot swap: declare `i` in each `for`, not once for all (009e64e0).
- SSE2 matrix functions (0088a1f0 MATCH without filler, 0056e4c0 95.1 to 99.8%, 00896190 MATCH):
  - Operand order wrong in only some rows of a product: write all products in one plain form first, then move the numbers with used named references (`const Vec3& b3 = b.r[3]`, a named `view` declared before `projection`).
  - All address temporaries of a later product off by 2 mod 4 at equal size: clamp from an initialised variable (`lo = MAX; lo = d > lo ? lo : d;`) instead of a literal in both arms.
  - Products of a local struct sort wrongly although the form is right: fill its fields through a setter with `const float&` parameters (by-value setters change the code).
  - Pointer operand off by one mod 8: add or remove one named pointer elsewhere, for example an index loop instead of `dest++`. A named `float half` moves address temporaries by one without changing code.
  - `addsd` slips past the next `mov eax,[edi]`: use the other statement order in the inlined Resolve.
  - Two slots with equal keys: get cl's own counts and simulate the sort before trying source forms.
- Numbers and registers (008cc4e0, 00897f20, 00ae23c0: all MATCH, no filler):
  - Best search order: calculate the conditions the numbers must meet, score variants on those numbers with why.py, and compare code only for forms that meet all of them. 00ae23c0 needed 58 forms in the final search.
  - Wrap at 1024: the form of the copy and subtract helpers sets the number mod 32, most other helper changes move it by whole packs of 32. Find the right remainder first, then add or remove a pack (008cc4e0).
  - Only the x product of a dot is the other way round: a member at offset 0 gets its number at its first use by name; write the vector by index (`v(i) = ...`) before that point (008cc4e0).
  - `xor ebx,ebx` for the high half of a 64-bit handle check although a zero is already in esi: read the handle into a local for the table index and read the member again for the check (00897f20).
  - A register fix that adds a local can flip `x*x + y*y` far away: remove one local in an inlined helper (00897f20).
  - `fld v1; fmul [m]` roles wrong in one of two rotations that share a helper: name the output pointer in the wrapper and in the loop helper (00ae23c0).
- Havok, x87 (00b15a80 and 00b2e2f0 MATCH without filler, 00b038d0 64 to 87%):
  - Big-endian 4-byte read (`movzx b1,b2,b3; shl 8; add; movzx b4; shl 0x10; shl b3,8; add; add`): `offset = (c[1]<<24)+(c[2]<<16); c += 2; offset += (c[1]<<8)+c[2];` (00b15a80).
  - One swapped component in a shared mul4: a used named reference for that component (`float& last = d(3); last = s * last;`), and remove one reference elsewhere to cancel the shift (00b15a80).
  - One swapped product in a cross or dot: set the input vectors component by component in the function text, not through a helper; that gives y and z low numbers (00b2e2f0).
  - x87 reloads after a call come in rising number of the values: a local reference to the config struct moves its tolerance above the zero constant (00b2e2f0).
  - A `this`-like pointer reloaded from `[ebp+8]` instead of kept in edi through a loop body: nest `if (!x) { ... }` instead of a leading `if (x) goto next;`. `and ecx,eax; test cx,cx`: `const hkUint16 bits = tbl[i]; if (!hkUint16(mask & bits))` (00b038d0).
  - To tell a numbering effect from wrong text: test pads at several places and count the wrong rows per region; a region that never reaches 0 needs other text. Pads are for diagnosis only.
- cl 13.10, reverb code (009e7930 81.5 to 88.1%): coefficient loaded first (`movss x,[c]; mulss x,[p]`): write `c[3] * *p[4]`, coefficient on the left. `[ebx+ecx+4]` against `[ecx+ebx+4]`: read the stored value back elsewhere (`*pBuf++ = pC[1]` instead of a named value).
- A higher byte score can mean worse code when only the length lines up: compare the wrong rows with stack slots masked as well, and keep the version with fewer wrong rows. A `jmp` plus padding into a loop where the original has a plain reload at the loop head is a real difference, not padding (009e99e0).
- For shift tests: a local that is only declared gets no symbol number, it needs an initialiser.
- Matrix inverse with x87 (00c1bb70, 20 to 10 wrong rows): when two cross products share a column but need different operand orders, do not name the columns; call `getColumn(i)` in every cross, so each one gets its own address temporaries. Score the operand pairs per part of the function, not the rows: one changed schedule adds about 20 rows and hides a correct form.
- Look for out-of-line copies of inlined helpers: 00c17b40, 00c17e70 and 00c17fa0 are MATCH copies of the row helpers in 00c19c40 and 00c18080.
- 00765180 (MATCH, no filler), 00542480 and 00bd4f80 (MATCH with labelled filler):
  - One component stays in a register from one helper into the next while the others are loaded again: read only that component through the shared reference (00bd4f80, 49 to 17 rows).
  - Key of a sum of two products: larger + 2 * smaller + 0x33, low 16 bits only, so it wraps. A by-value float parameter gets a low number from an early block; a named copy or a `const&` parameter gets a high one.
  - All orders wrong by a fixed step: add or remove names. USED aliases (`const float& gain = input.gain;`) work as well as dead ones, so prefer them; their place does not matter.
  - `inv * x` with inv first: compute the inverse in its own helper that returns by value.
  - Stores of x, y, z moved as a group: store through separate references to the components (00542480).
  - Two registers swapped around a table entry in a loop: a named reference to the entry (`Label& l = labels[label]`) and separate `continue` checks (00765180).
- 00bd4340 (43.8% to MATCH) and 0077e310 (50.8% to MATCH), no filler:
  - `and esp,-8` missing although a double sits in a stack slot: the function also needs enough blocks, counted before equal tails are merged. Write the shared last statement in every arm (0077e310).
  - `movaps xmmA,xmmB` as a plain copy of a scalar: an inline selection whose condition is already known in that branch (`on ? 0.0f : offset`), then a `const double&` parameter (00bd4340).
  - Tail-merged copies only merge when their operand orders are equal: if the size is too big, check the operand order before changing the source form (00bd4340).
  - A counter in memory and 1 in ebx: nest the `n == 4` test inside `n >= 3` instead of two separate ifs (00b0e9e0). Constant 0 in ebx where the original has 1: a copy loop that copies member by member lowers 0 and raises 1 (0074b650).
- Five small functions, all MATCH without filler (006c30e0, 0046dc70, 00b86a58, 006080b0, 007d75c0):
  - A local or string is loaded AFTER the stores of a handle copy, the original has it before them: the volatile read of `e.tag` is linked to every local whose address escapes. Use a plain `HandleEntry e` with volatile stores, compare `(*(unsigned __int64*)&e >> 32) == hh` and return plain `e.obj`. Worth trying on every open handle lookup with a late load (006c30e0).
  - Store of a 64-bit local one place too late: copy the two 32-bit halves through a union (0046dc70).
  - ecx/edx swapped in an inlined wcslen: one register candidate is missing in the block before it; use one variable for two roles (00b86a58).
  - A load is one priority point too high because a following call might write that memory: read it through a NAMED `const T* __restrict` pointer; the same cast without a name does nothing (006080b0).
  - `mov ecx,[a]; push ecx` where ours uses eax first: the argument must be a local (`int limit = p.limit`), and a long-lived pointer must lose priority, for example `bool found = true; if (!Search()) found = Sweep();` (006080b0).
  - Only the x row of an SSE2 matrix * point product has swapped roles: set and read the rows through `Row(i)` (first members of sub-objects get a low number at their first use by name) (007d75c0).
- 006cb9b0 (8,660 bytes), 006cdf00 (7,311 bytes), 005e3f10, 00687630, all MATCH without filler:
  - Two reloads in the wrong order after a call: the number of shared address temporaries freed before decides it. Change it with `operator-` instead of a component-wise constructor, or with a second read of the same field (005e3f10).
  - Two float slots swapped although the zero stores are right (or the reverse): the load order before the last call decides the tie. A small inline getter for `a || b || c` adds one merged copy and turns it (00687630).
  - A late store or load together with one swapped `mulsd` in the same block is ONE problem: fix the operand order first, the schedule follows (006cdf00).
  - Unused `const int` dummies as a probe: put N of them at the start of each inlined helper in turn; if some N gives 0 rows, replace them with N natural symbols (a named local in a helper counts once per call; reference parameters and enum constants do not count) (006cdf00).
  - A constant such as `one` comes first in a product but must come second: declare it in the outer function and pass it in; its number becomes very low. In a scale/zero/one matrix product try all permutations of the local declarations; 4 names are only 24 variants (006cb9b0).
- SSE2 matrix functions, second round (0056e4c0 MATCH without filler; 004c4340, 0096c5f0 improved):
  - Two equal stack slots swapped plus an unused gap before a struct's used fields: the "struct" is really two locals (0056e4c0).
  - One field sorts above the others in one inlined call and below them in the next: each block has its own object, and the second call reads the other fields by index and that one by name (0096c5f0).
  - Operand orders flip early in a function after locals moved into blocks: name both operands of the first inlined call as references, in evaluation order (0096c5f0).
  - One recycled number is off by one in a copy-heavy loop: `operator=` through an inline `Copy()` (004c4340).
  - Tool trap: `lib.build` reuses object paths, so read each batch before building the next.
- 008fbae0 (47.5% to MATCH, no filler) and four that stayed open:
  - Arguments pushed before the inner call's vtable load, and the inner call pops nothing: they belong to the OUTER call, with the inner call nested as an argument. `push edx` with edx known to be 0 is just a literal `0` (008fbae0).
  - Registers pushed only after the argument checks: plain `return E` for those checks. A second `mov eax,E` near the end: `else return E` (00ba5d26).
  - Several independent leftovers: track each spot separately instead of the total row count (00bef4e0).
- Renaming a class or function: update the `// FUNCTION:` line as well, or check.py finds no symbol and scores 0%. Run check.py itself on every renamed file (66 files broke this way on Dec 25).
- 00569740 (94.2% to MATCH, no filler), 008e00d0 (95.8% to 99.5%, 8 rows left):
  - Swapped mulsd/addsd operands spread over several inlined matrix products: use ONE shared Mul for all calls, then vary how `operator[]` is defined; each nested accessor call adds symbols at every use (008e00d0).
  - One compiler temporary missing (single swapped sums far apart): move a repeated `p && p->Get() >= 0 && flag` test into an inline bool member; `return a && b`, `bool r = ...; return r;` and `if (...) return false; return x;` give different counts (008e00d0).
  - Position stores into row 3 change the later product order: store through a row reference or an inline vector copy, not `m[3][0] = ...` (008e00d0).
  - An operand's number comes from its first direct mention in the function; mentions through an inline helper's reference parameter do not count, and `float hx = ax;` copies cannot renumber it (004fb030).
- 007bb1e0 and 0095a9f0, both MATCH without filler:
  - A byte flag set to 1 that can only use ebx is served too late: write the `||` as if / else-if with equal bodies; the arms merge again and the flag gets one more counted reference (007bb1e0).
  - Index and base swapped in `[base+index]`: put pointer and index in a small struct set by its constructor, both read by `get()` (0095a9f0).
  - An int assigned twice, with a copy taken in between, stays a value of its own; a copy of an int assigned once is folded away (00b2a620).
  - `last - i > 0` as a loop test becomes a countdown loop (00560770).
- 0092f040 (9,115 bytes) and 0055f3c0, both MATCH with their old filler removed; 006c38b0 97.5% to 99.0%:
  - x of a sum `origin.x + u.x` turned at some sites only: use the offset-0 member by name for the first time at the later place, member functions before it (0092f040).
  - Load order of the pair in `(~m & v) | (~v & m)` wrong at one site: swap the arguments of the decode helper there (0092f040).
  - `mov r,[data]; add r,diff; [r+dst]` with diff and dst exchanged: the two temporaries must lie on both sides of a multiple of 1024. Copying a 64-bit member as two halves gives +12; the score drops until the wrap is passed, so follow the numbers (0055f3c0).
  - Scratch registers one or two steps off after an if/else: write the common last statement or call in both arms; cl merges the tails but the picks stay used (006c38b0).
  - That moves the stack slot of the value: put it and its neighbour into one 8-byte struct (006c38b0).
- 00787c40, 00489700, 0042d010, 00a62150: all MATCH without filler; 00aa98b0 99.0%, 00a5c9e0 95.2%:
  - Block behind the final `ret` that jumps back: the same condition is tested twice, `if (c) {A1} else {B} if (c) {A2} tail` (00aa98b0, 0042d010; there it must be one `bool` local).
  - A register looks taken but nothing uses it, next to a pushed constant 0: the 0 is the high half of a 64-bit local or argument (00787c40).
  - Tie between stack slots, or a local that must stay in memory: `memset(&x, 0, sizeof(x))` instead of `x = 0` (00787c40).
  - Value should get eax but has one reload too many: report/break macro as `do { } while (0)` inside the outer `if`. Two argument loads split around another load: one 64-bit value from a getter (00489700).
  - A pointer sits in edx outside a loop and is reloaded into esi for the calls: permute the parameters of the static helper, copy the order from a matched twin's caller (00a62150).
  - Float member stored before a vector's scale loads: set `v.w = 0` first, the rest later. Missing `fld/fstp` pair in a transpose tail: separate output pointer with `o += 4`. Loop pointer `lea` too early: declare it inside `if (num > 0) { }` (00a5c9e0).
  - Operand order in later float products: one extra named value, or one fewer, before the expression turns it (008f55a0).
- 00a5c9e0 (MATCH, no filler) and three that stayed open:
  - Base of a merged loop pointer is +0x42 instead of +0x40: cl takes the second address in its list. Use byte offsets as the loop variables (`in += sizeof(FourVectors)`) and make the reference and the output pointer from them inside the loop (00a5c9e0). A loop variable that still needs scaling (`4*i`, `pv[i]`) costs one store/reload pair in a transpose tail.
  - insndiff.py hides jump targets: check them as well as the rows; matched/scratch/hard_twice62/full.py prints wrong ones (009ab6a0).
  - `movzx r,r` at the definition together with a later `lea` without extension: a `short` variable whose sum is truncated at once, `(short)(a + b)` (00bb2518, near-match).
- 006db8a0 and 008be180 (MATCH, no filler), 00713150 (MATCH, one labelled filler):
  - `fld; cvtss2sd; fld` where the second load waits for the first store: make the value its own local whose address is never taken (008be180).
  - x87/SSE operand order off by one symbol number: a named reference to a sub-vector shifts one address temporary, one more accessor call shifts the later ones (006db8a0).
  - Stack reloads at a loop head in the wrong order follow rising candidate numbers from a last-in-first-out free list: a named pointer set just before the inner loop gives the first counter a low number (00713150).
  - `cmp [esi+eax+N]` with base and index swapped: declare the array pointer after the index variable (00713150).
  - 64-bit handle compare with the tag and zero registers swapped: compare against the 32-bit key directly and define the wide key before reading the tag (00933210).
- 004ebc10, 005f9470 (MATCH, no filler), 00b20630, 0074b650 (MATCH, one labelled filler each):
  - A value is spilled at once while an array pointer keeps its register: the else arm stands twice in the source. eax/ecx swapped in a loop over records: read the member first, then take the record reference (004ebc10).
  - A shared float gets a later xmm register than the original: write the shared statements out in every arm, each copy counts as a reference before the arms are merged (005f9470, 59 to 21 rows). A constant is loaded later than in the original: use the global directly in each compare (21 to 2 rows). The squares of `x*x + z*z` in the wrong order: bind the returned vector to a `const Vec3&`.
  - Constant 0 takes ebx instead of constant 1: make a loop body that uses only 1 longer before registers are given out, for example a by-value inline for one member (0074b650).
  - A `je` jumps past a reload and the value stays in one register: the store after the call stands in both arms. The loop pointer sits on the wrong one of two arrays: the array with more counted references wins (0074b650).
  - Reload order of it/end/bits after a scan loop: the end expression is also used before the loop (00b20630).
- 00ad60d0 (MATCH, no filler), 00b21c40 (80.8% to 91.8%), and what blocks 00b1bcb0 and 00b2eb10:
  - Sum of squares takes y before x: move the check into a bool inline helper with getters and `operator()(i)`; it adds about 96 symbol numbers. The order of `case` labels changes symbol numbers but not the layout (00ad60d0).
  - Two spilled loop values swapped, and `mov eax,edx; add eax,4` instead of `add edx,4`: loop body as an inline helper with all parameters by const reference. eax/ecx/edx rotated after a loop: put the FOLLOWING loop into an inline helper with a `const int&` parameter (00b21c40).
  - Local vector y/z members are numbered after the whole function, so extra symbols anywhere, even later in the source, can flip an early loop once the number passes 2048 (00b2eb10). Dump the sort keys, measure the number cost of each helper form, then calculate the combination.
  - Wait loops with `pgrep -f <script>` match each other and never end: wait on the pid.
- 006c38b0, 006c1570, 00b2a620: all MATCH without filler:
  - Parameters lose their callee-saved registers by 1 or 2 points, and an inline helper returns the same constant from two nesting levels: write the inner check out so there is ONE final `return 1`. Each duplicate block costs every value that crosses it 2 or more points and is invisible in the final code (00b2a620).
  - To test whether a missing or extra block is the cause, temporarily add a null check or use `(a < b || a > b)` for `a != b`. If the registers snap into place, look for a change of the block structure.
  - Two callee-saved registers swapped by 1 to 3 points, one alive across blocks that use a parameter: read that parameter through `const T& x = param;`. xmm numbers shifted after adding a named reference: remove another one (006c38b0).
  - One zero high half shared by two handle lookups, or an import load hoisted above a branch: use the 64-bit view `>> 32 == h` with volatile stores in ONE lookup only (006c1570).
- 00a67d20 (27.4%), 004dd040 (34.9%), 00b3f340 (43.4%): all MATCH without filler; 00656750 (49.3%) MATCH with two labelled filler stores:
  - Look for matched twins next to the address first: 00b3f260 gave most of 00b3f340.
  - An unrolled loop is not aligned in the original but its short tail loop is: name the index parts inside the loop (`int block = i / 4; int slot = i % 4;`) (00a67d20).
  - The same small return block appears twice and the copy reads a stack value again: one shared return after an if/else; it also changes the priorities and lets a callee be inlined. Loop pointer loaded only after the loop guard: `(char*)buf + i * SIZE` instead of a separate pointer. Scratch registers one step off: use the member directly instead of a getter (004dd040).
  - Stores into an OVERLAPPED come before a later member load, the original has them after: declare the struct inside the else block (004dd040).
  - A mask expression slides behind the sign computation: reuse the variable the mask is built from for the sign. Two registers swapped around a mask and its complement: write `~m1` at each use (00b3f340).
  - A constant kept in a register for a single store: the source stores it twice and the first store is removed late. An immediate store jumps ahead of one that waits for a register: write it through a named reference (00656750).
- 006f3be0 (MATCH), 008e7790 (MATCH, labelled filler), 00701f40 (9,708 bytes, 98.1% to 99.95%, 2 rows left):
  - Constant 0 gets the wrong register and needs int stores that vanish after register allocation: zero the fields first, then store the values as one 8-byte struct copy (008e7790, 0086e480).
  - Stack slot order that no reference count explains: check the number of slots; a struct of equal arrays may be separate locals (006f3be0).
  - Quaternion products with swapped operands: name `w` in the function text (`if (q.w < 0.0f) q.Negate();`) and keep x, y, z inside inline helpers. `cvtss2sd` of the inverse before the previous store in a normalize: scale in place, then copy (00701f40).
  - `base + col` in the wrong order: multiply into a new variable, and build `base` from a function that returns by value (00701f40).
  - Wrong xmm registers just before a call: cl looks at which xmm registers the callee body in the same file uses, so stand-in bodies matter (00701f40).
- 00afb2e0 (304 to 54 rows, filler removed), 00560770 (MATCH, one labelled filler), 00bd7c50 (open):
  - Rewrite an old large Havok file with the helper forms and settings of a matched function from the same source file before tuning rows (00afb2e0 with 00af9fa0: RTM, `/O2 /Gy /GS-`).
  - `fmul`/`fxch` order in vector scaling: `mul4(const hkSimdReal&)` that copies to a local `hkReal` first. Three cross products into matrix columns: a named `hkVector4& c0 = m.getColumn(0);` for each call. `add esi,0x20` too late: `points++, pointIdx++` in the loop header (00afb2e0).
  - `[ecx+edx]` where the original has `[edx+ecx]`: the order follows the symbol number, which wraps at 1024, so the amount of inlined code decides it (00bd7c50).
- 0077f3f0 (18.6%), 009a0ea0 (15.1%), 00616410 (21.8%): all MATCH without filler; 00507d60 19.1% to 93.7%:
  - A long-lived pointer loses its callee-saved register to short values, and the original has one common tail after an if/else: write the derived values (owner, layer) in EACH arm; the code is merged later but the extra references raise the priority. Then write the final statement (`mask |= bit`) once after the if/else, not in both arms (00616410).
  - A lone `mov byte [esp+N],1` before a call, never read: an inlined getter that returns the `hkBool` class instead of `bool`. A returned struct read from its stack slot, not through eax: a named local (00616410).
  - The address of a table member is computed again for each `Begin()`: the table is a sub-object at +4 of a list class. Pointer and size dead-stored as a pair and a frame 8 bytes larger: one small class with constructor and destructor (009a0ea0; 009a0cc0 and 009a1160 probably use the same two classes).
- 008e00d0 (5,813 bytes, MATCH, no filler; a version with 26 dummy locals had been left out before):
  - To find how many names are missing, add unused locals at the front as a PROBE only, then replace them with natural helpers. One or two single swaps left: add or drop one named value, a small getter that returns a value, or a helper's own parameter instead of a copied local (008e00d0).
  - Factors of a whole matrix product swapped the same way: check which matrix is numbered first. `out.m[r][c] = ...` numbers the result at the write, `out[r][c] = ...` at its first later read (0096ba50, 28 to 11 wrong orders).
  - Only the terms with element [0][0] wrong: `const float& b00 = b.m[0][0];` in the product, or write through `(*this)[r][c]` and read through `a[r][k]`. Only the terms with [2][2] wrong: `const float a22 = a[2][2];` before the product.
  - Wrong order at the position copy after a product: `pose.SetPos(input.Pos())`, and Matrix `operator=` as a loop over four Vec3 rows (0096c5f0).
  - matched/scratch/hard_few53/priox.py and xp.py print the xmm register priorities.
- 006654a0 (28.4% to MATCH, 4,257 bytes, no filler), 008929a0 (61.4% to 99.9%), 008f4c90 (12 rows left), 008d1820 (lead):
  - 4 unused bytes next to a handle entry, or a frame 0x10 too small: try `struct __declspec(align(8)) HandleEntry` (008f4c90, 008d1820). Not universal: it breaks 0087de90 and 008b2900. Slots are handed out from the high address down, so alignment padding looks like a missing local.
  - The wrong one of two long-lived values is spilled: print both priorities and list single source changes with their effect; the effects nearly add up. Reading a field directly instead of through an accessor took about 8 points per log line from `this`, a named call result added 4 to 16 (006654a0).
  - One `delete p; p = 0;` tail shared by several arms: write it in every arm. `lea` before `mov` in log arguments: plain field reads instead of getters. A named single-use value drops out of the eax/ecx/edx rotation, so later scratch registers shift by one (006654a0).
  - Second word of a returned struct stored too late: store through a pointer to the member (006654a0).
  - A constant loaded before a state test instead of in the arm: write the clamp in both arms of the `if` (008929a0).
- 00b353f0, 009cf860, 009d0190 (MATCH, no filler); 00a543e0 (1 row left), 00bf5d30 81.4% to 94.5%, 00a9e7f0 98.4%, 00b0d7c0 38 rows:
  - Method when only operand orders are left: measure the symbol numbers of each helper variant, add up the shifts, predict with at most 3 changes from a compiled base, compile the best 38, repeat (00bf5d30: 46 to 24 rows). Tools: matched/scratch/hard_hav61/s/loop.py. Test a scorer on a window that is known to match first.
  - `lea reg,[a+b+20h]` then `[reg]`, `[reg+4]`, ours reads `[a+b+20h]` directly: `const V* const& p = expr;`. `lea` of a row pointer before stores: name that row's reference before the stores; reloaded after them: write the expression again. Name `i3 = 3 * i` first (00bf5d30).
  - `jmp` into another case's identical tail: both cases use the same function-scope variable. Two adds in the wrong order (key + shifted byte): put the shifted byte in an early-declared variable that is reused (00b353f0).
  - Two ints at +0/+4 of a slot later shared with a 16-byte vector: one 8-byte object (`int ed[2]`) (00a543e0).
  - cl 13.10: `mulps xmm0,..; movaps [esp+N],xmm0` and later `shufps xmm,[esp+N]` twice: `s = _mm_load_ps(p); p += 4; s = _mm_mul_ps(s, g);`, do not store by hand. One reload out of order at a loop head: remove a named float sum in the setup before the loop (009cf860, 009d0190).
  - An unused helper or forward declaration shifts symbol numbers too: delete dead lines before adding anything (00a9e7f0, 57.9% to 98.4%). x87 `fld [p]; fmul st(n)` where ours has `fld st(n); fmul [p]`: the scalar needs a low number; a named float in the function text gets one, a local of an inlined helper does not (00b0d7c0).
- 008929a0 (3,142 bytes, MATCH, no filler; a filler version had been held back), 008d1820 (842 to 235 rows):
  - Constant 0 or 1 keeps a low xmm register that a later value should have: a nested inline clamp with early returns (`if (v < low) return low; if (v > high) v = high; return v;`). The blocks are merged later but lower the constant's priority; try this before writing code twice in both arms. Then try all by-value and `const&` combinations of the helper's parameters for the operand order (008929a0).
  - The same push hoisted above a branch: both arms must get the same scratch register, so count the picks in code order, mod 3 (008f4c90).
  - A slot shared by an early value and a later result, while the argument has its own: write the helper out in the function body and reuse the early variable (00889d20).
- 009a0cc0, 009a1160 (still MATCH, old filler removed with the list and DataCreator classes of 009a0ea0), 00508340 13.8% to 52.1%, 00b21c40 9 rows left:
  - When a neighbour is solved with real classes, go back to matched files with filler next to it and carry the classes over.
  - `mov eax,edx; add eax,esi` beside a kept list pointer: read the pointer a second time through a const reference to the container (`const Buffer<T>& cb = b; &cb.first[i]`). Loop pointer biased by +8: walk a named pointer (`++pt`) instead of indexing. A short loop is unrolled, the original's is not: `Vec3 d; d = a - b;` instead of `Vec3 d(a - b)` (00508340).
  - Differences computed before a test and spilled, ours sinks them into the arm: single-use plain floats are sunk, small structs or arrays are not; this also fixes the frame size. Copying a vector as load, store, load, store: `operator=` with plain member copies (00508340).
  - `fmul [m]` against `fld [m]; fmulp` for equal statements: symbol numbers mod 8 of the locals; probe with dummy constants, then replace them with natural named references earlier in the function (00b21c40).
- 00bd7c50 (28.9% to MATCH, one labelled filler), 00ad43a0 13.1% to 44.1%, 00bf06c0 1,376 to 139 rows (natural rewrite, filler gone), 00afb2e0 39.8%:
  - The original shares no stack slots at all in a function: a volatile member in a local object switches the sharing off (00bd7c50).
  - Early-exit branch inline with a merged tail: repeat the setup in the branch, do not `goto` a shared label (00ad43a0).
  - `mov edx,i; and 7; neg; shr 31; 1 - x`: `1 - int(((unsigned)-(i & 7)) >> 31)`, loop from `i = 1`. One register walking an array at a field offset: index `cps[i - 1]`, not a running `cp++` (00bf06c0).
  - `setne al; cmp al,bl` after a lookup: `bool found = !known.AtEnd();` (00bd7c50). An array value kept in memory instead of a register: read its neighbour through a reference (00afb2e0).
- 00865100 (49.0% to MATCH, no filler), 006af7e0 67.4% to 97.7% (exact length, 47 rows left), 006ae9b0 43.9%:
  - Vector members get their number at the first NAMED touch (`.x`); `v[i]` does not number them. To move a vector later in the order, access it with `[i]` until the other matrix has been named (006af7e0).
  - Several hand-tuned matrix helpers in one file: try ONE shared helper first and search its accessors (006af7e0: four helpers to two, +30%). Row members reloaded after a normalize: store through `v[i] = inv*v.x` and read the other row by its full path.
  - Vector copy constructor or `operator=` with an odd operand order after it: x written through `(*this)[0]`, y and z by name (00865100, 006af7e0).
  - An object loses its register in a loop: `bool busy = x->GetState(); if (busy && ...)` raises the priority of x. `now` reloaded from the stack after a time check: use the 64-bit difference `now.v - start.v` (008935f0).
  - Do not add an out-of-line helper call that the original does not have, not even to hold a stack slot: it is filler.
- 00aea4c0 (63.9% to MATCH, 4,636 bytes, no filler), 00b12630 50.5% to 68.8% (exact length, 36 rows), 00bee170 235 rows (36 with slots masked), 00b16ee0 105 rows:
  - Unrelated short-lived locals share a slot in the original but not in ours: they are ONE reused variable, so their reference counts add up. Run slots.py, then merge locals (00aea4c0, 00b12630).
  - `fld r; fld st(0); fmul [a]` for x but `fld [a+4]; fmul st, st(1)` for y, z, w: an inline helper that takes the scalar as an argument and copies it (`const float r = rs;`) (00b12630).
  - A parent walk that re-reads `[edx+c]` through the body: a static inline that loops on its own parameter, `rootOf(const Body* b) { while (b->parent) b = b->parent; return b; }` (00b12630).
  - Body B's motion loaded before body A's in a register-argument call: both motions in a small array `{ {B}, {A} }` (00b12630).
  - `movzx ecx` and `movzx edx` swapped in `(p[0] << 8) + p[1]`: choose per read between a value helper, a signed helper and the written-out form (00aea4c0).
- 0096c5f0, 0096ba50, 00507d60, 004c4340 (no gain, leads in hard_xmm72/notes.md):
  - An element misses its register by a small priority gap: read a few elements of the rival's product through another accessor (`a[i][j]` against `a.m[i][j]`). z loaded before the `movq` of xy: the struct is passed by value to an inline helper.
  - Wrong operand order only in the first inlined copy: its field numbers are handed out around the locals of the last inlined call, so vary that call (004c4340).
  - Never run two batches of the same function at once: they share object names and give false hits.
- 00a459e0 (15.5% to MATCH, 5,928 bytes, no filler), 00933210 4 rows left, 00bf3cb0 217 rows with slots masked:
  - Low score in a Havok function: check first whether its neighbours in the exe are RTM, and try the RTM compiler (00a459e0).
  - Float loads hoisted out of a loop, or repeated `test`/`fld`/`fstp` blocks: a completely unrolled constant loop (`for (i < 3) if (!(dyn & (4 >> i))) *out++ = v(i);`); it triggers a second optimiser pass over the whole function (00a459e0).
  - The address is recomputed with `lea` before a clear while nearby code uses a kept pointer: write `reference[t].x` there and the named reference elsewhere (00a459e0).
  - Two tolerance tests share one body with an `fstp` cleanup chain between them: one `if (A || B)` with an inline helper that builds the tolerance vector from a scalar; else-if, nested ifs or goto duplicate the body (00a459e0).
  - x87 loads of x*x + y*y + z*z in the wrong order: name just one component (`const hkReal b = y;`) (00a459e0).
  - Two encoded fields loaded back to back before decoding: decode them directly in the constructor arguments, not in named ints (00933210).
- 00701f40 (9,708 bytes), 008f55a0 (4,964 bytes), 00bef4e0, 00b0e9e0: all MATCH, no filler (old noalias and volatile knobs removed):
  - IMPORTANT, try it early: `lea a; push b` or register choices around a call that fit no source form. cl knows which registers and memory the callee really changes, so give the stand-in the callee's REAL body (from its matched file) instead of an extern or a stub (00701f40).
  - A file needs `noalias` or `throw()` to get close: put in the real bodies of every callee that receives the pointer, then remove the knob (008f55a0).
  - Only stack slots wrong around a two-float struct: make it two separate locals. Rows off by symbol order: add 0 to 8 unused constants to find how many symbols are missing, then replace them with named references the code really uses (008f55a0).
  - An int array load is moved out of the loop: an array of a one-int struct, no volatile. Swapped operands or temp register at a loop head: write that one access as `array[index].field` instead of through the reference. Wrong y term in scalar times vector: `double` parameter with `hkReal(s)` at each use (00bef4e0).
  - Constant 1 in a register in loop 1 only, `add reg,1` in later loops: change the declaration order of the locals of the OTHER loops, counter first (00b0e9e0).
  - Score each batch before compiling the next one: .obj names are reused.
- Havok float to int rounding (10 matches, allowed by the maintainer on Dec 26, listed in docs/INLINE_ASM.md): `fstp [f]; fld [f]; fistp dword ptr [i]` without fldcw is Havok's `hkToIntFast`. Use exactly the helper text in tools/match/asmrule.py, only where the original shows `fistp dword`, and drop /QIfist. Every other inline assembly still scores 0.
  - Then remove old volatile, struct and barrier tricks first: they made up for the wrong conversion width.
  - ecx is never reused before a call that looks like stdcall: the callee is a member of the same object (00af2490). Two zero stores with another store between them in an event set-up: set that one field in the constructor body (00acb0f0).
  - Pointer and int swapped between edx and esi in a small loop: store into the array and read it back, no local (00b20e50).
- 006af7e0 (7,401 bytes) and 008935f0 (6,596 bytes) MATCH, no filler; 006ae9b0 87 to 33 rows without stack offsets:
  - Untouched stack bytes that look like a hidden local: padding from an `align(16)` local, for example a matrix (008935f0).
  - A local has too few stack references for its slot, or two locals tie in slot order: write the same call or assignment in BOTH arms of the `if` (not after a `?:`); cl merges the tails but the references still count (008935f0).
  - Static guard bits 1 and 2 of one word: both statics are in the same function, not in two inline helpers (008935f0).
  - x and y loads swapped in a squared length: `float a = x, b = y, c = z; return a*a + b*b + c*c;`. Row normalize: `float inv = 1.0f; float x = v.x; inv /= sqrtf(..)` gives x the later number (008935f0, 006af7e0).
  - Matrix rows loaded before the stores: read the rows through the same `Mat& frame`, not through a `Vec&` parameter (006af7e0).
  - Null part of a handle constructor placed far away: `h = n ? n->handle : 0; if (n) Inc` as in 008d93b0. A list reloaded on every turn: take `list = ctx->views` inside the loop (006ae9b0).
- 006851c0 (54.8% to MATCH, 2,212 bytes, no filler); 009e7930 unchanged, cause narrowed down in hard_mix85/notes.md:
  - A value loses a callee-saved register by a few priority points and its byte fields are compared or logged: by-value inline getters (`unsigned char Loaded() const`), +2 to +4 per use without any code (006851c0).
  - cl 13.10 copies a small end block after a `while` loop for the zero-iterations path; writing the second copy by hand can keep both (009e7930).
  - check.py can rise by several points only because the length becomes equal: count masked rows too, and do not install when they went up.
- 00508340 52.6% (31 rows, frame and slots right), 00b99f33 25.8% to 57.4%; 009ab6a0 and 00bb2518 unchanged (leads in hard_ret77/notes.md):
  - A local's .y/.z get a low symbol number when the function text itself writes `center.y`, and one after the whole function when only inline helpers or `center[1]` name them; past 2048 the sort key wraps (00508340).
  - Hoisted 0.0 and 0.5 loaded in the wrong order: `static const float kHalf = 0.5f;` at file scope, used for all the halves. Matrix slots of 48 bytes instead of 36: the product returns an `align(16)` type derived from the matrix. `h * y` swapped after an inline call: pass y as `const float&` (00508340).
  - `mov [ebp-10],ecx; mov ecx,[eax]` before the zero stores: read the magic number into a local declared before the zeroed locals. Constant 0 takes ebx from a counter: a separate header pointer, with the data pointer moved on before the flags store (00b99f33).
- Seven more Havok functions match with the rounding helper (00b3ec30, 00acb520, 00ac3a80, 00a658b0, 00b3efd0, 00acbd90, 00ac3a50); 00a543e0, 00bf5d30, 00a9e7f0, 00b0d7c0 without gain (leads in hard_hav74/notes.md):
  - `fld [v.x]; fstp [v.x]` onto itself for all four components: an inlined vector helper that multiplies by a constant 1.0 vector (00b3efd0).
  - Our slots sorted, the original's in rising sizes, total just over 128 bytes: put an address-taken output local in its own `{ }` block, it then shares a slot and cl no longer sorts (00acb520).
  - Dot product with only the z operands swapped: the shared address temporary has a number divisible by 4; a named reference to that parameter shifts it (00a658b0).
  - Cross product term loaded in the other order: `setCross` ending in `x = nx; y = ny; z = nz; w = 0.0f;` instead of `set(..)`. Operand order wrong in only some switch cases: name the output per case (00b0d7c0).
  - One instruction about 28 rows too early: cl schedules in regions of 81 instructions; if a region border lies between the two places, the source position is wrong, not the priority (00bf5d30).
- 00ba5d26 (79.2% to MATCH, 231 bytes, no filler); 009e64e0, 008f4c90, 00889d20 unchanged (leads in hard_few84/notes.md):
  - The release block stands at the first of several failure exits, registers are pushed only after the argument checks, and a last `mov eax,E`: argument checks as plain returns, first failures release and return directly, later ones share `fail: o->Release(); ret = err; done: return ret;`, success is `ret = 0; goto done;`, a missing pointer is `else return E`.
- Names (72 files corrected on Dec 26): check.py ignores where a call or data reference points, so a 100% file can still use the wrong global.
  - One name in one file must stand for ONE address. Before handing in, compare the addresses of all references with the same name (`info.py`): zero and epsilon constants, two heaps, two `Get`/`Release` functions, and two stores in swapped order are the usual mistakes.
  - Two element types that are both called `E`, or two globals that are both called `g_src`: give them different names.
  - StaticInit files with stores at +8 and +0x18: rows of a property table `{name, 0, value, type, id}`, 0x14 bytes each; write the rows with their real strings from the exe (see 00ea9950).
- 00b10f50 (still MATCH, filler line and J_ gone), 004fb030 97.4% to 98.0% (26 rows), 008d1820 21.6% to 32.2% (exact length and frame):
  - Frame or length a few bytes off, as if an 8 to 16 byte local were missing: try `__declspec(align(16))` on the matrix struct before inventing temporaries (008d1820).
  - Extra or missing `mov [esp+N],reg` pairs around an inlined id setter: by-value or const-reference parameters at each setter level decide the number of stored copies (008d1820).
  - The other side of the real-body lesson: values kept in xmm4-7 across a call where the original reloads them mean that the original did NOT see the callee's body; keep it extern (004fb030).
  - Swapped registers at a loop end that needed a J_: try the declaration order of the loop limit and the counter first (00b10f50).
- 00b12630 68.8% to 97.3% (15 rows with slots masked), 00bee170 32.5% to 45.0%; 00b16ee0 unchanged (leads in hard_hav83/notes.md):
  - If removing an unused local changes the score, it is filler: strip unused initialised locals from every candidate before scoring a knob search (nat.py in hard_hav83) (00b12630).
  - Key order `r0.y < [p.z] < r0.x` in a cross product: the two members lie on either side of a jump in the symbol numbers; move the jump by changing how many symbols come before it (00b12630).
  - `fld st(0); fmulp st(n)` with `fld qword` at the loop top and a `jmp` past it on entry: a double copied per iteration and multiplied in place (`double t = c; t *= v.x; o.x = t;`). `fld dword; fst qword; fst qword`: two double copies of one value; by-value `hkReal` parameters keep both (00bee170).
- 00933210 (MATCH with one labelled filler, noalias knobs replaced by real callee bodies), 00c1f810 453 to 59 rows with slots masked (exact frame, RTM), 00bf3cb0 11.6%:
  - The same operation on [0] and [1] with a frame that is too big: a `for (i < 2)` loop that cl unrolls completely; hand-tuned named doubles then hurt (00c1f810).
  - A cross product reloads one component: name only that component in setCross, `const hkReal bx = v2.x;` after the x line. `add edi, 0xa0` one row off: declare the work reference before the axle reference (00c1f810).
  - Row pointer copied, then `add [esp+..], 0x90` at the loop top: `r = rp++` (00bf3cb0).
  - Counting rows with difflib can misalign badly (710 rows where a minimal diff gives 281) and hide a good form: count with `diff -d` (m2.py in hard_big86).
- 00b13700 (exact frame, 1,491 to 744 wrong rows, 128 with slots masked; the byte score fell because the slots are still shifted); 006ae9b0 unchanged (leads in hard_view89/notes.md):
  - Frame 16 bytes short: compare which rows share each 16-byte slot on both sides, then move the declarations into the block where the original uses them. Several loop temporaries and the final time in one slot are one reused variable.
  - Wrong x87 stack order at a loop head: the order of the copies before the loop. `fld p; ...; fmulp; fsubrp`: `p -= w * n`, not `p += (-w) * n`. `fld step; fld st0; fadd; fcomp d`: `if (d < step * 2.0f)`.
  - A field read between two subtractions: its assignment comes directly after the statement with the subtractions.
  - When two functions are the same algorithm (00b13700 and 00b12630), carry whole blocks over from the better one.
- 00b69fb0 hkVehicleInstance::applyAction 51.8% to 99.9% (4 of 2,252 rows left, no filler, only the allowed timer assembly); the last 8 wrong names corrected in 40 files (sort and heap helpers are plain VS2005 `std::` templates on `std::vector<T>::iterator`):
  - "RTM = SP1" on plain code that stays bad in both: add a small constant loop that unrolls completely (`for (i < 2) groundBody[i] = 0;`) and compare the two compilers again (839 to 322 rows under RTM, SP1 stayed at 857).
  - A limit stored again on each use: an inline helper takes `deltaTime` and computes the limit inside. `fstp [a]; fld [a]; fst [b]` before an `if`: `const hkReal fv = ...; hkReal v = fv; if (..) v = fv - gv;` (also 16 bytes of frame).
  - Two loop counters with swapped stack slots: swap the two reference declarations at the top of the loop.
  - `[ptr+offset]` or `[offset+ptr]`: a load through temporary N sorts by N mod 4; reading `m_data->m_wheelParams[w_it].m_axle` directly, without a named reference, fixed six rows.
- Late morning of Dec 26: MATCH 00b1bcb0 (no filler); 008d1820 32.2% to 97.6%, 004fb030 98.0% to 99.9% (4 rows, all J_ gone), 00bee170 45.0% to 98.1%, 00b2eb10 55.7% to 98.9% (2 rows), 00b12630 98.5%, 00c19c40 99.3%, 009e99e0 31.2% to 68.3%, 009ec730 74.5%, 00b1cd70 39.3% to 57.8%, 00ad43a0 52.5%, 00bf06c0 11.2%, 0088aaf0 94.4%, 00c18080 98.6%, 00b09ac0 100 to 88 rows:
  - Operand order that needed `J_`: read the matrix rows through `Vec3& r = m.m[i]` or `Vec3* p = m.m` instead of `m.m[i].x`, per row and also in the inline helpers. The code stays the same, but the members get late symbol numbers in the order of first touch (004fb030). Try this on every file that has J_ only for operand order.
  - Pointer reloaded in every pass of a small loop: the bodies of the callees before it must be visible, not a noalias declaration (00b1bcb0). The opposite: scratch registers instead of ebx for a spilled pointer at a join: the body of a small constructor must NOT be visible (008d1820).
  - An id copy stored once before a call: `Id8 own; own = getter(); f(own)` with a by-value parameter and a lo/hi `operator=`. Registers off by one before `mov [this+a],[this+b]`: a by-value getter for the source member. Terms of matrix sums swapped: assign the vector by member (`dir.x = ...`) (008d1820).
  - Wrong x87 pairs all over a big Havok function: hkVector4 in plain member form with hkSimdReal as plain float, then add the missing symbols with natural helpers and getters. A probe with N unused constants shows how many are missing (never install it) (00b2eb10).
  - `[p+4]` against `[esp+x]`: address temp number mod 4; `p(3) = -p.dot3(v)` takes one temp fewer than a helper or a named `dist`. Shifts of single options add up: compute good sums first, compile only those (00b2eb10). Declaration order does not change symbol numbers, the first use does.
  - `mov edi,ecx; sub edi,eax` in place: write the expression twice, no local. `movzx` of the count before the pointer load: hkSmallArray begin()/end() called on the member. Scratch registers rotated: declare iterator and end before the inplace array (00ad43a0).
  - Load scheduled above stores: a `__restrict` local. `fadd st(0),st`: `2.0f * m`. fcom/fstp minimum: min2 assigned directly into the member. Order of duplicated return blocks: which exits are goto (00bf06c0).
  - `this` and an argument swapped between esi and edi: a placement-new copy adds the missing block boundary (00b1cd70). `lea ecx,[edx+0xa]` with the index kept in edx: in the inline helper load the values first, then `hkVector4& d = *this;` (00b09ac0). One uniform helper beat several copies with different operand orders (00b09ac0).
  - Reverbs (cl 13.10): the levers are the header order of the helper (in, feedback, cur, end, run in the first comb), its parameter order and the number of locals; swapping operands or neighbouring statements does almost nothing (009e99e0, 009ec730).
- 00508340 53.2%; 004c4340 now without J_ (99.2%, 21 rows; the J_ version had 99.6%, but filler is only for a full match); 00b99f33 unchanged (a 5-row study version is in hard_fresh93):
  - One swapped sum in an inlined matrix product: bind the right operand to a named `const Mat33&` first. Accessor nesting (`Get`, `operator[]`, `Data`) moves the symbol numbers in steps of 64 or 128, small helpers such as `DegToRad` by 1 or 2 (00508340).
  - A search over the total row count gets stuck: weight the one wrong region instead (00508340).
  - `[edi+eax]` store orders in 4-element loops that needed J_: a free helper `Mul(o, a, b) { Vec4 x(a), y(b); y *= x; o = y; }` (004c4340).
- 00b16ee0 27.4% to 98.2% (3 rows with slots masked, exact length); 00b12630 98.5% and 00bee170 98.1% (pushed before):
  - The original keeps a reference parameter in one register to the end, ours splits it: an inner block assigns the pointer in several arms. Give that block its own pointer and copy it once at the end; the scope decides (00b16ee0). Then `p = info->first; info->first = p + 1;` gives `lea esi,[eax+0xc]; mov [ecx],esi`.
  - Call arguments loaded in an order no plain call gives: name them in reverse parameter order, as an inlined helper would evaluate them (00b16ee0).
  - Float rows kept as qwords across inner loops: no doubles in the source, but RTM, `__restrict` on the read-only pointer parameters and any fully unrolled constant loop (00bee170).
  - `[param]` always the first operand in a sum: its key depends on the parameter's number mod 8. Count the pushes in the caller; an unused last parameter shifts all numbers (00bee170).
  - Row counts with slots masked can hide swapped x and y: check the slot numbers in transform loops (00b12630).
- 009f8040 26.1% to 86.8% (exact length), 009fa290 16.6% to 46.1%; 00b0d7c0 unchanged (leads in hard_audio92/notes.md):
  - A large switch with similar cases: look at the functions just before it in the exe, they may be the inlined case bodies (00b0d7c0: 00b0d200, 00b0d2e0, 00b0c430, 00b0d560, 00b0cca0, 00b0c840).
  - Second comb run with `sub`, `cmp`, `cmovae`: `uRun = uFrames - uRun; if (uRun >= (unsigned long)(pEnd - pC)) uRun = pEnd - pC;`. First clamp `cmp edi,[uFrames]; jne`: `uRun = (uAvail < uFrames ? uAvail : uFrames); if (uFrames == uRun)` (009f8040).
  - Wrong registers in an inlined helper: try its parameter order and the order of its first locals before changing the body (45 to 9 rows, 009f8040).
  - cl 13.10: byte score and wrong rows can disagree strongly, because one early length shift moves every jump. Climb on both together.
- 00c1bb70 (10 rows) and 00b038d0 (27 rows) unchanged, exact symbol targets are in hard_x8775/notes.md, also for 00c19c40 (18 rows):
  - x87 operands swapped at several reads of one vector: name the vector with a `const` reference that is really used; unused declarations add no numbers (00c19c40).
  - Only the x product of `a*b` through two pointers is swapped, y/z/w are right: the first operand's symbol number must be 0 mod 8. Swapping the arguments flips all four and is the wrong fix (00b038d0).
- Afternoon of Dec 26: 008d1820 137 rows (2 real, the rest stack offsets); 004fb030 unchanged at 4 rows (exact targets in hard_fin97/notes.md):
  - `mulsd` with the component as destination instead of the factor in an inlined Normalize: the scale helper takes `const float&`, and the zero arm assigns the members one by one instead of `*this = Vec3(...)` (008d1820).
  - Equal-key stack slots in the wrong order while all visible counts agree: look for a spilled compiler temporary (int to double conversion, `?:`) whose use was folded away (008d1820).
- 00bf5d30 94.6% (22 rows); 008f4c90 (12 rows) and 00a9e7f0 (30 rows; a 23-row study version y23.cpp is in hard_fin101) unchanged:
  - x87 operand pairs off while the zeroing code is identical: try `setZero4` as a chain through `operator()` instead of `x = y = z = w` (00bf5d30).
  - A push hoisted above a `je` into two calls of the same function: the first arm uses two more scratch registers than the visible code shows (008f4c90, not solved; 0x4433a2 is the only other place with this shape).
  - Unused inline member functions of a class also shift cl's numbers: declare a helper only in the variants that use it, or scores cannot be compared (00a9e7f0).
- MATCH 009e64e0 (5,187 bytes, no filler); 009f8040 86.8% to 95.5% (19 rows); 009e99e0 116 to 81 rows (byte score fell because three pairs of stack slots are swapped):
  - `end - cur` and the clamped run stay in two registers: a min macro with the subtraction written twice, `uRun = ((unsigned long)(pEnd - pC) < uFrames ? (unsigned long)(pEnd - pC) : uFrames);`. A named `uAvail` or `if (uFrames <= uRun)` merges them. It also turns reload orders far away. Try this first in every reverb.
  - `uDone` zeroed after the `jae` of the ring clamp: declare it without a value and set it inside the if, after `uBlock` (009e99e0).
  - Slow clamp: `uLeft = uFrames - uRun; uRun = pEnd - pC; if (uRun >= uLeft) uRun = uLeft;`. CombAdd output through a local: `fO = *pOut; fO += f; *pOut = fO;`. Order of test and loads in the scalar mix tail: `pEarly` declared before `pLate` (009f8040).
  - Byte score falls while masked rows fall: compare the slot map first, near-ties in the reference count swap slots.
- MATCH 00b12630 (4,298 bytes, RTM, no filler); 00bee170 98.5% (20 rows); 00b16ee0 25 to 7 rows, all stack slots right:
  - Method that gave the match: get the hard region exact on its own first, then vary only natural spellings in the other regions and cross over by region (g11.py, h11.py in hard_fin98).
  - Two pairs of swapped 4-byte slots with equal keys: simulate cl's slot sort; one variable with one reference too many can explain both (00b16ee0).
  - `[lin+4]` loaded before the stack normal: call `dot3` on the member itself, not through a local reference. `fld st; fmul st,st(1)` for a square: a second local copy (00b12630).
  - Loop where x needs a small symbol number and y a large one: read x into a variable used earlier, pass y as a by-value inline parameter, copy the columns one by one (00b12630).
  - Only operand order wrong, everything else exact: accessor layers in `setZero` (`getBlock`, `getColumn`, `(i)`) shift the temp numbers without changing the code (00bee170).
- 00b2eb10 99.1% (no wrong rows apart from the slots of equal float temps), 00c18080 99.0% (20 rows), 00b69fb0 unchanged at 4 rows (targets in hard_fin96/notes.md):
  - insndiff.py hides stack slot differences unless `-s` is given: "2 rows" can really be 44 (00b2eb10). Give both counts in reports and STATUS lines.
  - One operand pair wrong in one case of a big switch: add one named local in an earlier case and drop one in a later case; only the code between them moves (00c18080).
  - The tmp loaded first for the early components and the pointer first for the late ones, from the same helper: the numbers cross a multiple of 2048 there. Count them, do not change the helper (00c18080, 00b2eb10).
  - `fldz` enters or leaves a long loop after an unrelated edit: drop a named local or an inline helper elsewhere (00b69fb0). Extra inline levels shift later temps by whole packs of 32, so mod 4 stays the same.
- 008d1820 97.6% to 99.98% (2 rows, no filler); 0096c5f0 (19 rows) and 00508340 (21 rows) unchanged, leads in hard_fin104/notes.md:
  - An unexplained 8-byte, 8-aligned stack slot at a call: the callee returns an 8-byte union with an `__int64` member (hkPropertyValue). Check the callee's real return type before searching for spilled temporaries (008d1820).
  - Normalize with an arm that sets (0,-1,0): write it in the function body, `float len = dir.Length(); if (len <= kEpsilon) {...} else dir.Sc(1.0f / len);`. By value or `const float&` in `Sc` decides which component's order comes out right (008ca730, 008d1820).
  - Base and index kept in two registers over an inner loop where ours merges them: take references or the raw pointer (`const Vec3* pts = clipped.first;`) once before the loop, not `&clipped[i]` (00508340).
  - The way each matrix row is written in an inlined product (`b[k][c]`, `b[k].x`, `b.r0.x`, a reference) moves all later symbol numbers by 32 to 128: shifts without filler (008d1820).
- 00507d60, 00b99f33 and 0096ba50 unchanged; study forms with single regions solved are in hard_fin106/notes.md:
  - Two saved vertices with z loaded before x and y, then stored and pushed: an inline helper that takes them by value, `AddTriangle(output, at, Vec3 a, Vec3 b, Vec3 c)` (00507d60).
  - Wrong operand order across a whole matrix product: read b's rows through an accessor that returns `const Vec3&`, chosen per row (0096ba50). Casts, pointer arithmetic or named references on a local matrix element never change its reference count.
  - Check a "fewer rows" result against check.py's starred rows too: the aligned count can fall by 15 while the starred count falls by 1.
- 00b0d7c0 38 to 14 rows (50.2%), 00c19c40 16 rows, 00b0c840 still MATCH without its filler:
  - x87 operand order wrong in many places of a big inlined function, but right when each part is compiled alone: symbol count. Put k dummy constants at the head of a case and read which k fixes which rows (test only, never in a file), then find used locals that give the same count; one named, used local is +1, also inside an inlined getter, once per call (00b0d7c0).
  - A switch whose cases equal the functions just before it in the exe: write static functions with one shared helper library and score each one alone too (00b0d7c0).
  - One wrong `fld`/`fmul` pair in a row helper: name the second velocity and its jacobian part just before that product (00c19c40).
- MATCH 00b21c40 (2,710 bytes) and 00bb2518 (634 bytes), both without filler; 009ab6a0 unchanged (12 batches, notes in hard_fin109):
  - A Havok function sticks on x87 copies or on a "second local copy" that never survives: look at its neighbours in the exe first. If they are marked `COMPILER: RTM`, recompile under RTM with plain source and drop the SP1 workarounds; those make RTM look worse at first (23 rows became 79, then 0) (00b21c40).
  - `fld st(0); fld st(0); fabs`, then `fdivrp st(2)` and `fcomp st(2)`: RTM with one plain `const hkReal d` used for fabsf, the inverse and the sign test (00b21c40).
  - `lea eax,[a+b]; movsx edx,ax` while the untruncated eax is used again: the value was stored in a `short` member, read back, and the member overwritten later in the same block, so the first store disappears (00bb2518).
  - cl 13.10 puts a constant-return block directly before the shared exit if that exit is otherwise empty, and behind it if one instruction is left in it (009ab6a0).
- MATCH 008d1820 Weapon::TestForHit (9,067 bytes) and 00b16ee0 (1,637 bytes), both without filler; 00b09ac0 82.2% (64 rows, 4 bytes too long; SP1 confirmed):
  - One float component needs a low symbol number and another a high one: write the first by name and the other by index, `dir[0] = 0; dir.y = -1; dir[2] = 0;`. A named factor gets its number at its first use (008d1820).
  - `mov edx,[ebp+x]` before a duplicated tail such as `add [edx],30` while eax and ecx look free: the statement stands once after the if/else and cl copies it into both arms (00b16ee0).
  - A spilled variable behaves as if it had one reference fewer than the loads you can see: `goto` into the arm that already holds the assignment (00b16ee0).
  - Cross product with the z factor before x in the y term: edge code in the function body, not in an inline helper; x by name and y, z by index in the dots (00b09ac0, that region only). A named reference to a reference parameter keeps the parameter's number.
- 009e7930 92.1% (13 rows, only the two inlined low-pass loops left), 009ec730 75.2% (175 rows), 009fd1f0 14.1% to 46.1% (393 rows):
  - The min macro with the subtraction twice belongs after the header of the comb helper. In 009e7930 it works only in CombAdd, in CombFirst it makes 343 rows: test it per helper.
  - `cmp avail,left; cmovb left,avail`: `uRun = (uAvail < uLeft ? uAvail : uLeft);` (009fd1f0, second clamp of CombFirst). `movaps xmm0,xmm6; mulss xmm0,[p]` in the taps: coefficient first, `c[0] * *p[1]`.
  - `mov [uDone],0` after `test n,n`: uDone declared without a value and set in the ring's `if` after uBlock; in 009fd1f0 it needs the ring clamp as one ternary and the `c * *p` tap order as well.
- 009fa290 46.1% to 84.0% (79 rows, 66 of them in the four low-pass loops); 0088aaf0 95.7% (47 rows, old filler gone); 004c4340 unchanged:
  - Two registers for the comb run length: the min macro in both CombFirst and CombAdd (009fa290). Loop pointer bias `lea edi,[ecx+0xb4]` instead of +0x74 or +0x174: run length written as `m_pCombEnd[c] - m_pCombCur[c]`, header order in, fb, end, run, cur.
  - pOutR kept in eax through the SSE and scalar loops: the scalar loop also works on pOutR, `pBufR = pOutR` comes after it (76 to 30 rows in the mix). uValid and uFrames in one slot: a single variable, `uFrames += uTail`. Mono sum loads right before left: declare the pointers out, right, left (009fa290).
  - Handle load reused from a register in a second look-up (`mov eax,esi`): no volatile read of the entry in between, and the second look-up as an inline member of the handle (0088aaf0).
  - cl 2005: `int j;` at the top of the function shifts later symbol numbers by -1, one used named reference in an inline helper by +2 (004c4340).
- 009f8040 99.3% (exact length, 4 rows plus one slot pair) and 009e99e0 35.2% to 81.5% (54 rows, all slots right); 00c1bb70 unchanged (10 rows):
  - Two slot pairs swapped everywhere: look for one value in the wrong slot. In 009e99e0 `pEnd - pC` and the final minimum sat in separate slots: ternary with the subtraction written twice.
  - `movaps x,reg; mulss x,[mem]` against `movss x,[mem]; mulss x,reg` in unrolled copies (cl 13.10): decided by the temporary's number mod 4; each computed expression before the loop shifts it, and the shifts add up (009f8040, 009e99e0).
  - Low-pass operand order: symbol number of the filter locals; add or remove one used local in the inline function just before, e.g. `fTmp *= fTmp` in SetCutoff (009e99e0, 27 rows).
  - A byte-count slot swapped with a loop counter: advance the typed pointer by elements, not by a shared byte variable (009e99e0). `uDone = 0` at its declaration in the delay line lined up the later code (35% to 81%).
  - CombAdd: own counter `for (c = 1; c < 8; ++c)`, fX/fY locals; one shared `float a1` for both diffuser loops (009f8040).
- 00bf3cb0 11.6% to 98.0% (exact length, 29 rows, almost all x87 operand order), 00bf06c0 66 to 46 rows (score 10.6%, 192 bytes too long), 00b13700 11.4% (124 rows masked):
  - A separate `rows+0` address in a walking loop: fetch the pointer again with `schema->getRows()`, do not copy `rows` (00bf3cb0).
  - A damping or `tau * f40` factor loaded in the wrong order: `mul4(hkSimdReal s) { const hkReal r = s; ... }` with the real class by value, an empty hkVector4 constructor, setSub4 through pointers (00bf3cb0).
  - Strength-reduced pointers in the wrong order before a loop: name the index first, `const int r = 3 * i;` (00bf3cb0).
  - Vertex loop with x in a scratch slot: copy the matrix column by column, read x into an earlier scratch variable, pass y and z by value; sum the x row as c1, c0, c2 and the y and z rows in natural order (00b13700, in hard_fin105/keep_137_101.cpp, a better base that is not installed).
  - When a spelling search stalls: choose parents from a wider pool and flip more spellings per step (00bf3cb0, 35 to 29 rows).
- MATCH 00b2eb10 (4,598 bytes, no filler, SP1); 00b038d0 and 00889d20 unchanged; RTM against SP1 is settled for all three (00b038d0 is SP1, 00889d20 gives the same bytes under both):
  - RTM and SP1 gave the same bytes in these functions unless a loop is completely unrolled; RTM then adds many qword spills. A quick test, then move on (00b2eb10, 00b038d0).
  - Float temps in the wrong slots while every instruction is right: it is the order of the sums. Shift the symbol numbers with const-reference getters and `(i)` accessors (+32 each), and make up for each extra named local by dropping another (00b2eb10).
  - Sign bit OR-ed into a float in memory: `hkUint32& bits = *(hkUint32*)&sign; bits |= ...` (00b038d0, 00b03200). Element accessor as `getColumn(c)(r)` or `m_rotation(r, c)`: +128 to +256 symbols.
  - To find where symbols are missing: call an inlined empty helper with N unused constants at different places (diagnosis only, never in a file). All locals of one helper are numbered at its entry, so a pad inside the same body does not separate two places.
- 00c1f810 15.2% to 99.3% (exact length and frame, 19 rows, all x87 operand order, no filler); 00ad43a0 and 00b1cd70 unchanged:
  - Frame too big and arrays that do not share slots: put the late array in its own `{}` block that runs to the end of the function (448 to 254 rows).
  - Reciprocal computed once but slots and registers off everywhere: write `x *= (hkReal)(1.0f / n[i])` twice, no named local (254 to 125 rows).
  - Two identical unrolled calls with stack slots in mixed order: one `for (i < 2)` loop, not two written-out calls.
  - x87 operand order wrong only for .x while .y and .z are right: a symbol number issue; `v(i)` against `v.x` in a helper shifts the numbers. Helpers that are never called do not shift them.
  - Search stuck at a minimum: tabulate how each spelling shifts the numbers, pick combinations that repair one stubborn row even if the total gets worse, and search again from there (80, 33, 21, 19 rows; hard_fin102/nt.py, ev8.py).
  - Before running a tool from another agent's folder, change its output paths to your own folder: it can overwrite that agent's files.
- MATCH 00b69fb0 hkVehicleInstance::applyAction (8,062 bytes, RTM, no filler; it contains the allowed Havok timer assembly, so it is listed separately); 0096c5f0 97.1% (27 rows with slots); 004fb030 unchanged (6,800 forms):
  - Several rows need number shifts: measure the exact temp number each row needs, then how far each harmless change moves it, and add up small steps instead of looking for one change. Seen in 00b69fb0: naming a value used once +1 or +2; removing the name of a value used twice +10; removing a named reference -2; inline setter for a struct copy +18; `int` instead of `bool` as an inline helper's return type about -32.
  - `[eax+edx]` against `[edx+eax]`: the pointer has key 0x10008 + 0x4000 * (tv mod 4), an index temp 0x10000 + 64 * (n mod 1024); the larger key comes first (00b69fb0).
  - `fld [p]; fadd local` against the reverse: wrong only when p's number is 0 mod 8; one used named local more or less fixes it (00b69fb0).
  - A product pair whose order and registers disagree: the original keys are equal there; equal keys flip at every sort, and registers follow the sort before the last one (0096c5f0).
  - Tool trap: `len(rows or [0]*9999)` sorts a form with 0 wrong rows last and hides a match. Use `9999 if rows is None else len(rows)`.
- MATCH 00c1bb70 (1,862 bytes, no filler, SP1); 006ae9b0 33 to 14 rows, all slots right (score 25.7%, one 2-byte load missing); 00508340 unchanged:
  - Only x87 operand orders wrong: do not climb on rows alone. Tabulate the number shift of each spelling, add up to the target, then search only options with small shifts. Text later in the function can tune the temporaries' numbers too (00c1bb70).
  - One early temporary short: a used, named const reference to a scalar parameter gives +1 and changes nothing else, `const hkReal& e = eps; det += e*e*e;`. Orders in a run of `add4` calls off by one level: a named reference to the input of the `setMul` before it (00c1bb70).
  - Temporary handle reloaded after a call and kept in its own slot: look for a leftover `volatile` on an unrelated struct (here the allocator descriptor); it acts as a barrier (006ae9b0).
  - Unwind code calls the array element's destructor for a temporary: temporary and element are the same class. Same list pointer read twice, count then data: a span object built in the loop, `Span l(p->list->data, p->list->count)` (006ae9b0).
- 00a014d0 33.5% to 91.5% (146 rows masked), 009f07d0 14.3% to 26.7% (252 rows masked, 1 byte short), both without filler; 009e7930 unchanged (13 rows):
  - Tap index kept in a register through `[ecx+0x38]` and all tap channels off: `i = m_uIdx; p[i] = m_pBufBase; m_uRem = m_uStep[i]; i++;` with the shared `i`, no local `idx` (00a014d0, 009f07d0; try it in 009fd1f0).
  - Mono sum with the output pointer in eax, `mov ecx,eax` for the first input and inputs 3 to 6 in memory: declare `pOut` first, then s6 down to s0 (00a014d0). As `[ebx+eax]`, `[ecx+eax]`, `[eax]`: plain pointers declared s0, s1, s3, s5, s6, s2, s4, not the index form (009f07d0).
  - Operands swapped in the combs because one name is missing before them: name a constant that is really used, e.g. `const unsigned long uMax = 0x400;` in the prefetch helper (00a014d0).
  - `for (n = uFrames; n != 0; --n)` in the ring copy helps 009fd1f0 and hurts 009f07d0: test per file.
  - Low-pass of 009e7930 by calculation: body `fX = *pBuf; fA = fX * fB0; fB = fMem * fA1; f = fA + fB;`, both calls numbered only 10 apart, fB0 of call 1 at about 1486 (now 1275).
- 009e99e0 81.5% to 91.8% (32 rows, 20 of them the fourth low-pass), 008f4c90 93.5% to 99.6% (exact length, 3 rows), no filler added; 009f8040 unchanged (8 rows, 56 with slots):
  - `lea`/`push` hoisted above a `je` that leads to two calls: two full arms with the same end; cl merges them after register choice. Name the pointer in one arm (008f4c90).
  - ebx and edi exchanged (SP1): compare the priorities; one more used, named load in a block that uses the value can tip it, `const int need = self->needsHit;` (008f4c90). An extra zero in a callee-saved register: look for one more use of a zero in a neighbouring block; a volatile probe store finds the block (diagnosis only).
  - Early `mov [uDone],0` or another reload order: set uDone inside the if and use a ternary for uBlock. `mov edx,ebx; cmovae edx,eax`: macro-style minimum with the member read twice. `je` where you get `jbe`: write `!= 0`. Ring index: `m_uIndex = ++i; if (m_uIndex == 5) m_uIndex = 0;` (009e99e0).
  - cl 13.10: a named local in the outer function usually adds one to the name position, but measure it; the right remainder is not enough, the pack boundary must fit too (009e99e0).
- 00c19c40 99.5% (14 rows of operand order), 00b99f33 57.4% to 72.7% (exact length, 10 rows), no filler; 0096c5f0 unchanged (equal sort keys are ruled out as the cause of 622/665):
  - x87 product of two pointers, two separate rules: for x the pointer with the higher (number mod 8) loads first; for y and z the one with the higher (number mod 2048), so there the later-created pointer wins (00c19c40).
  - x velocity first, y and z jacobian first at offset 0 of the row, then velocity first throughout in the second product: the products are written in the case itself with (velocity, jacobian) arguments, not in a helper that takes the row pointer (00c19c40).
  - Velocity first in all y and z lines of one call only: the 2048 wrap lies between the velocity and jacobian numbers of that call. One used local shifts all inline temporaries by one; only the helper forms move call sites against each other (00c19c40).
  - e and hr in swapped registers and the error block at the end: one reference to a constant 0 too many. Spelling one `hr < 0` test differently flips both, but costs a row itself, so it shows the cause and is not the answer (00b99f33).
- 00bf3cb0 98.0% to 99.0% (exact length, 18 rows, all x87 operand order), 00bf35d0 still MATCH and now without its 8 fillers; 00bf5d30 and 00a9e7f0 unchanged:
  - Operand orders wrong in many inlined Havok helpers at once: first write all helpers in one plain, uniform way with `hkSimdReal` as a class by value, then vary them (00bf3cb0, 00bf35d0).
  - `[reg+N]` operands of an inlined matrix * vector all in the wrong class: drop `hkVector4& d = *this` and write `(*this)(i) =` (00bf3cb0). `sub edx,0x90` in the wrong place at the end of a backward loop: name the row reference and `3 * i` at the top of the loop.
  - Linear jacobian operands in the wrong order: `const hkVector4& jl = j.lin;` in both the velocity and the impulse helper (00bf35d0).
  - x, y, z loaded again in the wrong order after an inlined sqrt call: it follows a count of declarations (period 64), not the operand numbers. Test with 0 to 63 unused externs (diagnosis only), then find used names (00a9e7f0).
  - Two of your own jobs that share file names mix up their scores: put a lock in the run script.
- MATCH 00bee170 (3,242 bytes, RTM, no filler); 00b0c370 still MATCH, now without filler; 00b0d7c0 50.2% to 75.0% (6 real rows left, all in case 10; 4 bytes too long); 00c18080 unchanged:
  - Mass or scale copy loaded before `a.x`, then x, y, z times the copy and w times the original value: `const hkReal r = rs;`, the x/y/z lines with `r`, the last line `w = rs * a.w` (00bee170).
  - One index operand pair off in a loop over columns: name the index and take a pointer to the first vector, `const int col = offset + c; const hkVector4* angC = &angular[col].angularA;`, then `angC[0]`, `angC[1]` (00bee170).
  - Products written as x/y/z/w lines get early temp numbers, products inside a `for` loop late ones; this decides operand order further down (00bee170).
  - Search method when the best form is stuck: take the forms that have the hard block right, even if they score much worse, and evolve them as their own pool (00bee170 from 13 rows to 0, 00b0d7c0 from 64 to 9). Clean up afterwards: remove leftovers of the search that the match does not need.
  - `const` on a local changes nothing (00c18080); an older note said it takes one number away.
- 009fa290 84.0% to 99.1% (exact length, 20 rows masked), 009fd1f0 46.1% to 85.5% (223 rows), 009ec730 75.2% to 76.1% (159 rows), no filler:
  - Low-pass with three floats: `fX = *pBuf; fB = fMem*fA1; f = fB0*fX; f += fB` (009fa290, solved the four low-pass loops there).
  - `cmp; jae; mov edi,esi; mov [n],edi; jmp; mov [n],0x20; mov edi,[n]`: `n = (uLeft < 32 ? uLeft : 32)`. Minimums are ternaries; an inline `Min()` breaks 100 to 900 rows (009fd1f0, 009fa290).
  - Ring copy loop placed after the tap loop, without a zero test: do-while in the `else`, `uDone = 0` in the `if` (009fd1f0). Sum loop that loads through ecx and stores through eax: a separate `pOut`.
  - Operands swapped although the code is the same: the number of names and early temporaries before it is off. Reading a member again where the compiler folds it away shifts the number without changing code (009fa290).
  - Measure before searching: 1 to 7 probe dummies in each helper in turn (never installed) show which zone lacks names and how many. An unused local that "helps" is filler: replace it by a ternary minimum that really uses the local.
  - The ring form of 009fd1f0 does not carry over to 009ec730 alone: test such changes in combination.
  - insndiff.py can lose its place in long files and report far too many rows (009ec730: 911 instead of about 154): matched/scratch/lcs.py counts with a true shortest edit script.
- Wwise rounding, 13 matches (allowed by the maintainer on Dec 27, docs/INLINE_ASM.md): `fld; fsub 0.5; fistp dword` comes only from inline assembly; cl 13.10 writes `fistp qword` in all 57 forms tried and refuses /QIfist with /arch:SSE. Use exactly the helper text in tools/match/asmrule.py. 32 Microsoft runtime functions, linker stubs and data pieces are out of the total: docs/NOT_GAME_CODE.md, do not work on them.
- 00c1f810 99.4% (exact length, 14 rows with slots, 7 swapped load pairs), 00b09ac0 82.2% (84 rows with slots, was 100); 00507d60 unchanged:
  - Many x87 operand swaps in a large Havok function: take the member bodies from matched out-of-line siblings of the same class before trying spellings (00c1f810 from 00bdcaa0, 00bdcb90, 00bdcd20, 00bdceb0). It made 00b09ac0 worse: test it.
  - Only the x row of an add or subtract has its operands swapped: x through `(0)` and the other components by name in the helper (00c1f810).
  - Order of the `xor` and stores before a loop: compiler-made loop counters are set in the order of their last use in the code, latest first; a counter variable of your own is set before the count test (00507d60).
  - `fld [w.imp]; fmul [w.inv]` in the n loop: `const hkReal* inv = w.m_maxImpulseInv; f = w.m_fwdImpulse * inv[0];` (00c1f810).
- MATCH 0088aaf0 Mat_ComputeBlendedTransform (6,499 bytes, no filler); 004c4340 and 00b13700 unchanged, but with exact number targets in hard_fin121/notes.md:
  - Sums or products flipped in only some copies of an inlined product: one plain, uniform product everywhere, then shift the numbers. Each used, named reference in the main function moves later numbers by +1, an extra inline level (`MulBy(a,b){ a *= b; }`) moves them further (0088aaf0).
  - Normalise sums in the wrong order: `Quat r0 = Normalized(d0); o0 = r0;` (004c4340).
  - `fld [n.z]; fld [a.x]; fmulp` instead of `fld [a.x]; fmul [n.z]`: the larger key is loaded first, and a component read through a temp has its own threshold: trace each component separately (00b13700).
  - All later regions break when a function is split into an inline helper: that can still be the right structure. Check the traced numbers before dropping it (00b13700).
- 007ad6c0, 004b5ca0, 00c1f810 unchanged (hard_fin128):
  - `mov ecx,[i]; ror dword ptr [v],cl` with the counter also stored to memory: none of 76 rotate forms in plain C++ gives a rotate in memory, so probably inline assembly in the original (004b5ca0). Not allowed without a decision by the maintainer.
  - `mov eax,[f]; sar eax,1; add eax,1FC00000h; mov [r],eax` with eax kept free around it: probably an assembly helper as well (007ad6c0, 00889d20). Same rule.
  - To test such a suspicion, put the same small helper into every place in the exe with that constant, in your own folder. One helper that fits them all says more than one match.
- 00508340 better (18 rows, 10 of them real, from 29), 004c4340 and 00ad43a0 unchanged (hard_fin129):
  - A block that ends in a success/failure test and uses arrays of `this`: try it as an inline MEMBER function defined before the function. It fixed all loads of the first tangent in one step (00508340).
  - `movaps xB,xA; cvtps2pd xB,xB` instead of `cvtps2pd xB,xA`: probably the same float reached through two expressions, a local copy `p0.y` and a second read `list[i].y` (00508340, not proven by a match yet).
  - cl unrolls simple loops with 8 rounds completely, so inner loops that go 4 at a time were written by hand (004c4340).
- From building real source files (game/, RayCaster.cpp): real classes replace tricks. Several functions whose files in matched/ needed volatile or `J_` match without them once the true class structure is there (base classes, inline constructors, small member functions): 0060ba20 0060b870 0060bbb0 0060c780 0060c200. Before trying more spellings, look whether game/ already has the classes of your function and take them from there. Also: a used, named local for a value that is passed to an inlined function can fix the load order (0060bed0 0060ddf0 0060c490); `throw()` on the declaration of the free function removes an extra exception state in destructors (00585280).
- From World.cpp (game/): an 8-aligned member in a class with virtual functions moves all members by 4 bytes, put it in a derived class; a char array inside a local struct switches the stack cookie on, use int for unknown parts; if/else into a local instead of `?:` when the value is passed by reference (00610510 00610650 006106b0); `const T& r = *Get(); r.GetId()` and `Get()->GetId()` load in a different order (0060f5a0); a destructor that is not written out does not store the vtable of its own class; the order of the #include lines can swap two loads (0060ddf0).
- From Collidable.cpp (game/): `(m_flags >> 19) & 1` in an inline bool function gives `shr; test al,1`, `m_flags & 0x80000` a test on memory (00610fc0); a named local for a returned struct is read from the stack, a chained call reads through eax (00611d40); two calls as arguments of one inline function keep both results until the end, two statements copy the first one at once (00610be0).
- 00bf3cb0 99.4% (6 swapped pairs left), 0096ba50 95.7%, 00a9e7f0 unchanged (hard_fin125):
  - One operand order wrong in only some copies of an inlined helper: named references to the members of the arguments INSIDE the helper (`const hkVector4& jl = j.lin;`), and an index/name mix in ONE helper only (00bf3cb0).
  - A component that is read by name anywhere gets an early symbol number, one reached only by `(i)` a number several hundred later. That separates y from z in the operand order (00bf3cb0).
  - Address temporaries do not step evenly between the calls: do not base a proof on equal steps (00bf3cb0).
  - Number search that works for small steps: measure the shift of every single option around one text, add the shifts up, trace only the best predictions, start again from the best real result (mod.py, lin.py, l2.py, l5.py in hard_fin125). It fails when a change moves components into the other group.
  - A search that is stuck on rows can go on by bytes with a row limit (0096ba50).
- 009f8040 99.9% (one reload pair left), 009e99e0 98.9% (12 wrong rows left, from 91.8%), 006ae9b0 unchanged (hard_fin123). For all Wwise reverbs:
  - A filter that loads its product the wrong way round: not the loop text but the name numbers. Trace the number of fB0, search on it directly, score only the forms that hit the target (ga9z.py, ga9k.py, h16/m1.py in hard_fin123).
  - Low-pass body that fits: `fX = *pBuf; fA = fX*fB0; fB = fMem*fA1; fB += fA; *pBuf++ = fB; fMem = fB;`; fB0 before fA1 in the header.
  - More early temporaries without other code: read members again (`m_pEnd - m_pCur` in the delay head, `m_pCombEnd[c] - m_pCombCur[c]`, `m_fTarget - m_fCurrent` in SetTarget).
  - Mix loops with `pBuf` itself as loop variable, comb run length from the members read again (009f8040).
  - Index order `[ecx+edx+..]` in the comb and all-pass stores: read the stored value again, `*pC = f; *pOut = *pC;` and `*pBuf++ = pC[1];`, together.
  - Product order wrong in one of two CombFirst calls: `uLeft = uFrames - uRun; uRun = (pEnd - pC < uLeft ? pEnd - pC : uLeft);`.
  - A load from an inlined accessor (`Data()[i]`) stays in the loop, one written directly is moved in front of it (006ae9b0).
- From SkeletonGlue.cpp (game/): matrix products match without mixed accessors when every element is written `m[row][column]`, in the inverse too; `c = a * b` by value and `Multiply(c, a, b)` into a reference give different code, so pick the right one of the two first (00613b00 00612c70). A mix of `m[1][0]` and `m.y.x` found by search is a sign that something else is wrong. A bone or index number in a local of its own can change the load order of the whole product. See Matrix4x3 in game/source/GameMath.h. An argument built in place on the stack (`mov ecx, esp`) can be an implicit conversion of an int.
- From RigidBodyGlue.cpp (game/), forms that replaced tricks:
  - A member read a second time although the register still holds it: a small struct passed by value (00615c40, instead of a barrier).
  - Function results passed straight into the call, so that the temporaries share a stack slot, and a named pointer for the object (00616c70, instead of `J_`).
  - The order of two operands can depend on the number of inlined locals: a helper that returns hkBool, or a named result in a helper (00616100 00616200 00616310).
  - Reusing the parameter, `limit /= length;` (00615450 006155f0). A gap in the stack frame shows an aligned type (00616ea0).
- MATCH 009e7930 (Wwise 7.1 reverb, 8,364 bytes, no filler); 00a014d0 99.8% (from 91.5%), 009f07d0 180 wrong rows (from 216, lcs.py) (hard_fin122):
  - Low-pass operand order in both unrolled loops: `float fX = *pBuf; float fA = fX * fB0; float fB = fMem * fA1; float f = fA + fB; *pBuf++ = f; fMem = f;` (009e7930; other reverbs need the form of 009e99e0).
  - RemoveDenormal with `movaps xmm4,xmm1; addss xmm4,[mem]` or swapped loads: each call goes wrong at one absolute name number, so shift the count. 009e7930: `f = f + g - g;` in one statement, SetCutoff without fHalf. 00a014d0: `float fSum = f + g; float fVal = fSum - g; f = fVal;`, SetCutoff without fHalf and fRatio.
  - Move numbers without changing code: `x < A ? A : x` with A written out twice, a named value written out again in the arm that is taken, `++p; ++p;` for `p += 2`. They count in blocks of 32, so a single one often shows nothing.
  - Two stack slots for one spilled value in two blocks: declare the local in each block (009e7930, `uBytes`).
  - Locals of the main function are numbered before all inlined helpers: a new one there cannot shift only the helpers after it.
  - insndiff.py can lose its place in the largest functions (009f07d0: 770 rows shown, 180 real): use matched/scratch/lcs.py there.
- 00b0d7c0 99.9% (one load left, from 75.0%), 00bf5d30 95.0%, 00c18080 unchanged with exact number conditions (hard_fin126):
  - Scalars passed to small Havok helpers: try a real `hkSimdReal` class as the argument type (`setMul4(const hkSimdReal& s, ...)`, impulses by value) before odd spellings. It moves the numbers by hundreds at exact length (00bf5d30 00c18080).
  - Loads of x, y, z in `x*x + y*y + z*z` that are loaded again: decided by an early sort with the key 96 * number mod 65536, not by the spelling. Sum of two products in the wrong order: compare 32 * (sum of both numbers) mod 65536. Shift the names, do not rewrite the expression (00b0d7c0).
  - Several x87 pairs wrong at once: work out which number each needs, one common shift can explain most of them (00c18080).
  - Evolution stuck at the installed text: start a separate pool from a more natural text, even if it is much worse at first (46 to 20 rows, 00bf5d30). Keep helper bodies uniform: mixed spellings per lane meet single targets and ruin the rest (00c18080).
- From CollisionFilter.cpp, MeshShape.cpp and Glue.cpp (game/): a global that the exe reads later than ours may not be `static` (0061a050); `new` without a cleanup state in the exception table has an argument of its own, such as a heap; a constructor that sets no vtable belongs to a `__declspec(novtable)` class; in a loop with several ways out each way may jump to one end (00617e20).
- 009fa290 99.9% (17 wrong rows), 009ec730 137 rows (from 154), 009fd1f0 168 rows (from 200) (hard_fin127):
  - Unrolled comb or all-pass copies with the wrong operand order, one late temp off: write the channel loop as do-while: `c = 1; do { Add(L, c); d = c + 8; Add(R, d); } while (++c < 8);` (009fd1f0), `i = 0; do { AllPass(L, i); AllPass(R, i + 4); } while (++i < 4);` (009ec730).
  - All comb operands shifted by one block of 32 names: tap tail as `uRem = m_uRem; if (uRem >= uLeft) uRem = uLeft;` instead of `?:` (009fd1f0).
  - `mov [uDone],0` after the `jae` in the ring: `uDone = 0` inside the `if`, not at the declaration. With the header `p = m_pCur; pEnd = m_pEnd; uRem = ..` it makes the first 450 (009ec730) and 1000 rows (009fd1f0) exact.
  - `fX = *p; fB = fMem*fA1; f = fB0*fX; f += fB;` is the only low-pass body that fits the operand order in 009fa290.
- From HavokError.cpp, CollidableModel.cpp and HKFootIKData.cpp (game/), forms that replaced barriers and `J_`: a member read again although its value is a known constant: a small object built and copied in between, `m_footEnd = Vec3(0, 0, 0);` instead of three single stores (0061ad40); a constant kept in a register for a single store: it was stored twice, by the default constructor and by an assignment in the body, `m_material = MaterialId();` (0061a920 0061a9a0).
- From RagDoll.cpp (game/): an inline `SetX(float)` in a loop can move a register far behind the loop, writing the member directly fixed it (00626710); write `hkPropertyValue(x)` out in the call when the exe pushes both halves of the value; run constcheck.py on every new match, a 100% match can still hold a wrong number.
- From RagDoll.cpp, part 2 (game/): a `float` argument copied to a local first (`float factor = value;`) and one used directly give the same small function, but another load order inside a long calculation: changing this in the hkVector4 helpers solved 0061f1d0 and 0061d440 together. `Dot3(*this)` instead of a separate length function decided the operand order in 0061bcd0. `m_numBones` read directly in a loop head gives `cmp [mem],0`, the accessor `mov; test`. An hkVector4 with a written copy constructor copies four floats one by one instead of with movdqa. See game/include/Havok/hkMath.h.
- 009f07d0 146 wrong rows (from 180), 00a014d0 and 009ab6a0 unchanged (hard_fin133):
  - edi and ebx (remaining count and n) swapped in every inlined ring and tap pair: read `uRem = m_pEnd - m_pCur` before `p` and `pEnd` in the ring header (009f07d0). It does not carry over to 00a014d0 (440 rows more there): test the header order for each function.
  - Tap loop `if (uFrames > 0) do { .. } while (uFrames > uDone);`: only the bottom test decides `cmp n,[uDone]; ja` against `cmp [uDone],n; jb`, the entry test only moves later numbers (009f07d0).
  - A matched out-of-line copy of an inlined helper is a check of its wording that compiles in seconds: ring 009e4f30, taps 009e50b0.
- MATCH 009f8040 (Wwise 7.1 reverb with ramps, 8,784 bytes, no filler); 0096c5f0 one row better, 009e99e0 unchanged (hard_fin132):
  - Loop counter stays in the register of a variable that exists already: count that one down, `i = uRem; do { .. } while (--i);`, no new count local (009f8040).
  - Minimum with a member loaded again into the result: `uLeft = uFrames - uDone; uRem = m_uRemain; if (uRem >= uLeft) uRem = uLeft;`, no `?:` (009f8040).
  - `lea edx,[index+base]` for `&array[i]`: the array pointer in a local first, `const Matrix* world = skeleton->world;` (0096c5f0).
  - An index sum `[ebx+ecx+4]` in the wrong order can depend on the number of late temporaries: writing to memory and reading back adds many without new names. The shifts add up: measure each one and combine (009e99e0).
  - A cost function that masks `[esp+N]` hides which element is loaded: always count with slots, too (0096c5f0).
- 00b1cd70 98.3% (from 57.8%: two real logic errors), 00c1f810 99.7%, 00bf3cb0 unchanged (hard_fin131):
  - check.py and insndiff.py do NOT show jumps that go to a different place, and such a jump can hide a wrong block structure. Run `python3 -I tools/match/jumps.py <address>` on every unfinished function first (also works when the lengths differ).
  - `jne` past a later block: that block belongs inside the `if`. Second half of a condition jumps away while the first half jumps into the body: `a != b || c == 0` (00b1cd70).
  - Two operands swapped in only one component of a vector helper: their symbol numbers lie on both sides of a step of 2048. Shift the count of symbols before it, do not rewrite the helper (00c1f810).
  - The shifts of single options nearly add up: measure each once, search combinations offline, compile only the best 32 (00c1f810).
  - A hole in the frame that nothing uses: a local whose references were all removed after cl counted them; `limit <= used ? 0 : limit - used` leaves such a slot, `limit > used ? limit - used : 0` does not (00b1cd70).
  - Checked all unfinished functions with it (Dec 27). A target that is one row off is mostly just a swapped pair at the target. Clearly different targets, so probably a wrong block or condition: 007b6a20 (row 504), 008befb0 (row 121), 008f7160 (rows 804 and 2432), 00a6ecb0 (84 jumps), 00bfc200 (rows 261, 267, 1693), 00c02460 (row 1903), 00c0c220 (row 2640), 00a0f640, 00a11a50 (row 110), 00987d80 (row 177), 0090f600 (rows 364 and 1665). Whoever has these: start there.
- MATCH 00508340 (decal mesh, 5,602 bytes) and 00507d60 Frustum_ClipPolygon (1,495 bytes), no filler; 004fb030 and 008f4c90 unchanged (hard_fin130):
  - `movaps xB,xA; cvtps2pd xB,xB` where xB held `p1.y`: the second edge reads the vertex again through a reference, `b = p2 - corner` (00508340, proven now).
  - Order inside `lea [base+index+N]`: write `3*i` without a local of its own, `SetCross` into a declared normal, `Scale(1/Magnitude())` (00508340).
  - Same helper inlined twice, only one arm has a wrong product order: change how the components are read, not the formula. `v.x`, `v[0]` (reference), `v(0)` (value) and `n.x` through a local reference all count differently; a change in the sibling helper inlined earlier shifts the later one, too (00507d60).
  - A copied vertex that loads [+8] first: inline helper that takes the vertex by value (00507d60). Order of counters before a loop: a named `int at = n * 3;` puts the base first (00507d60).
  - Two counters that always count the same can both be real: without the second one 47 bytes are missing (00507d60).
  - Rank forms by the number of independent wrong groups, not by total rows: the form one step before the match had 22 wrong rows (00507d60).
- 009fd1f0 89.3% (from 79.4%, size exact now), 009fa290 11 wrong rows by lcs.py (from 17), 009ec730 unchanged (hard_fin135):
  - First try the saved wording lists of older folders on a sister function, one at a time: that gave the +9.9 points in 009fd1f0, a new search gave nothing.
  - Low-pass that keeps the stored value: `*pBuf = f; fMem = *pBuf++;`. Prefetch limit: `uSize = uBytes; if (uSize >= 0x400) uSize = 0x400;`. Vector loops: `Mono(n >> 2)`, `uVec` declared after it, `uRest = n - uVec * 4` (009fd1f0).
  - All-pass output: `*pBuf++ = fY;` in 009fd1f0, `*pBuf++ = pC[1];` in 009fa290. Try both.
  - Comb add that reads its result back: `float f = *pIn; *pC = f * fIn + fFb * *pC; f = *pC; *pOut += f;` (009fa290).
  - Tap minimum with the difference written twice: `uRem = m_uRemain < uFrames - uDone ? m_uRemain : uFrames - uDone;`; tap index: `m_uIndex = ++i; if (m_uIndex == 5) m_uIndex = 0;` (009fa290).
  - Wrong rows can be counted in several ways (own script, lcs.py, insndiff.py): always name the tool, and never compare numbers of two tools.
- 00a014d0, 009f07d0, 00a9e7f0 unchanged (hard_fin136):
  - A matched relative is a judge: change one helper there and see whether it still matches. When only wordings with the same number of names keep the match, that helper is settled and the fault lies outside it (009f8040 as judge for 00a014d0).
  - Reload pair in the wrong order at a ring loop: it depends on how often cl split the live ranges, not on the number of names (4,440 simulated insertions moved no pair, 00a014d0).
  - Channel calls with `m_pBuf[i]`: pass them directly; a named pointer per channel changes the registers of the whole block (00a014d0).
  - `fld` order after an inlined sqrt call follows the declarations before that point inside the function; declarations at the top of the file did not give it (00a9e7f0).
- MATCH 00c19c40 (Havok friction solver, 7,084 bytes, no filler), 00bf06c0 99.9% (one operand pair left) (hard_fin124):
  - Only operand orders wrong: names are numbered by first use, so each used local is an exact +1; `rhs = rhs - rv` instead of a new variable is -1 (00c19c40).
  - One edit fixes pair A and the opposite edit fixes pair B: cross both with the statement orders of the helper between them, not only with more +1/-1 edits (00bf06c0).
  - First inverse mass against `t0` in the wrong order: name `const hkVector4& imA = a.m_invMasses` before `t0` (00bf06c0).
  - Component against name in the wrong order: `setSub4` with some components as `.x` and some as `(i)` changes the temp counts (00c19c40).
  - Frame too large: a value reused with a new meaning must be a second variable. Exit copies with the innermost block first: `for(;;)` with `break` instead of `goto`. Extra `fstp`/`fld` pair: the local should be `const` (00bf06c0).
  - Method: compile all spellings of one helper and look only at rows gone and new; rebase the number model on the trace of the best version.

## LESSONS FROM CONTRIBUTOR PRs #2757-#2760 (Dec 27, 2026; BumJamas2)
- Findings can help only together: case 15 as `for(;;)` and the `goto` of case 17 each made the rows worse, together 800 became 700 (00c02460).
- Type fetch before the advance: `const SchemaTypeEnum next = hkGetSchemaType(p); schemas += N; if (next.m_v != N) ...`. Scalars by `const hkReal&` help for setMul4 and setMulF there, but the right set differs per sister (00c02460, 00bf6bb0).
- `cmp byte [eax],N` comes only when the type goes straight into an int; each site then gets its own temporary and the frame grows (00c02460).
- A parameter by `const float&` instead of by value delays the member load to the place where it is used (007c1570).
- `cvtss2sd xmm,[slot]` on float outputs right after a call: the body of the called function was visible in the original source file (007b6a20).
- Any form that puts `node = 0` before the loop guard lets cl use that zero register in `cmp [mem],edx`, which swaps registers in the whole function (004fe1f0).
- cl counts slot references before it merges equal tails: the same call written in each arm instead of once behind them gives the shared argument slot more references and moves it (0082d860).
- One used `const float& b = left.m[0][1];` took a matrix product from 140 to 105 wrong rows (0082d860).
- The loop test form (`k < 3`, `3 > k`, `k != 3`) renumbers the address temporaries and can swap x87 operand pairs anywhere, also behind the loop (00bef750).
- When a function is already close, its compare directions are usually right: 1,023 combinations of flips all made 00875820 worse.
- `b == a` in a 64-bit handle compare swaps the operands of both `cmp` (008f4c90).
- cl's own list of stack slots: `cl2005.py <src> -o x.obj -- /O2 ... /FAs /Fa<path>.cod` prints every local and `$T` temporary with its offset.
- 00b09ac0 99.1% (from 82.2% this morning), 00c18080 unchanged at 99.0% (hard_fin134):
  - Several number conditions unmet at once: make all helpers uniform first, then vary (00b0d7c0, 00b09ac0).
  - Address temps of one matrix must move against each other: spell single reads differently (`r(1,1)`, `r.getColumn(1).y`, `r.m_col2(0)`); changing the whole helper moves them all together (00b09ac0).
  - `b.z*a.x - b.x*a.z` in the wrong order: x of a, b and d must be numbered below their y and z (mod 2048); writing x by index in `set()` helps (00b09ac0).
  - `fld [a]; fmul [b]`: the larger sort key goes first, for products and sums; a subtraction is not sorted. Key formulas in matched/scratch/hard_fin134/m9.py.
  - Shift tables are good for ruling things out, but stop adding up beyond a few changes. At the end keep one pool of forms per wrong place, even if the rest is worse, and cross the pools (00b09ac0).
- 004c4340 99.5% (from 99.2%), 00b13700 and 00ad43a0 unchanged (hard_fin139):
  - Operand order wrong in the first block of a function with several loops: spell the later loops by component; that moves the numbers of the first block without changing the code of the loops (004c4340).
  - Order wrong across repeated quaternion blocks: put the products and `d.Normalize()` directly into the loop body instead of a four-at-once inline function (004c4340).
  - cl numbers inline code by depth: first all calls in the main function, then the calls inside those. A call added after a loop still shifts that loop (00b13700).
  - Search first on traced numbers, limited to spellings whose code is already right, then on compiled rows; numbers alone led to wrong code (004c4340).
  - tmany4.py can put the numbers one row off; use matched/scratch/hard_fin139/qq/tmany5.py.
- 004c4340, 00ad43a0, 00b13700 unchanged (hard_fin143):
  - Before you shift the numbers of one loop by nesting, test it with pads at depth 1 and depth 2; if both act the same, only the total counts (00b13700).
  - Several operand orders wrong in repeated blocks: write down the wanted order per block first, they can be independent problems (004c4340).
  - `schemasEnd = bufferEnd - maxSchema` in the last arm gives the exact length but is wrong logic, because `bufferEnd` has changed there (00ad43a0).
- 00b1cd70 99.1%, 00c1f810 99.7% and 00bf3cb0 99.4% unchanged (hard_fin138):
  - Exact length but swapped x87 loads in Havok code: write the vector helpers uniformly with x, y, z, w by name, `hkSimdReal` as a typedef of `hkReal` (00c1f810 and 00bf3cb0 get the exact length at once that way).
  - Only later operand pairs swapped: plain accessors (`getAngular(i)`, `getLinear()`, `getAxle(i)`, `getInvMasses()`) shift later numbers and leave the code alone (00c1f810).
  - Rows around the diagonal wrong: `diag()` returns by value (00c1f810). Damping read directly from the schema, without a local (00bf3cb0).
  - Swapped operands in the free-memory compare: write it with `>` (00b1cd70). Compiler flags do not explain swapped pairs.
- 00c18080 99.0%, 00b09ac0 99.1%, 009f07d0 unchanged (hard_fin142):
  - One x87 pair wrong in only one of several inlined calls: give that call its own helper copy to FIND the cause, but do not install the duplicate helper; it is no evidence of the original source (00c18080, rows 765/767).
  - Shared case tails reached by `goto`: keep the gotos, cl does not merge written-out copies (00c18080).
  - `[eax+A]` against `[eax]` in a raw row list can be a relocation, not a fault (00b09ac0, 00c18080).
- MATCH 00bf06c0 (Havok contact constraint, 6,265 bytes, no filler); 009fa290 and 009fd1f0 unchanged (hard_fin140):
  - Operand order wrong only from one inlined use onward: that use may have had a helper of its own; one parameter less moves the later numbers by 1 (00bf06c0: the contact pair has its own 2x2 inverse).
  - Low-pass `float f = *pBuf; fMem *= fA1; f = f * fB0; f += fMem;` turns 4 rows but is one byte shorter (009fd1f0).
  - Naming `bLast` or the first buffer pointer in the block loop, or one helper per channel, costs 200 or more rows (009fd1f0).
- 00bf5d30 95.0 -> 95.6%, 009ab6a0 96.9% and 006ae9b0 25.7% unchanged (hard_fin144):
  - Only the add order of an inlined vector helper is wrong: vary the spelling per lane (`b(0)` or `b.x`), the accessor (`getX()`) and a walking pointer; each moves the later compiler numbers without changing code (00bf5d30). Picked by score, no proof of the original spelling.
  - `fld [mem]; fadd [stack]` order differs between unrolled j = 0, 1, 2: a direct `pA->m_v.add3(t)` shares one address temp for all j, a named `T& va` gives each j its own (00bf5d30).
  - A lea that comes after the stores: naming the row pointer after the stores does not keep it, cl folds it into base + index (00bf5d30, open).
  - `while (a && b) x = 2;` moves the constant return block behind the assignment in cl 13.10, but adds a jmp (009ab6a0, open).
- Tool: `python3 -I tools/match/nightsearch.py --hours 8 [address ...]` tries natural rewordings of near misses without an agent (`--genes <address>` shows them, `--report` the results). It never changes matched/; read the text in matched/scratch/night/results/ before you install it, a full match is the only proof. Test: of 7 matched functions broken by three rewordings each it brought 4 back to 100% in a minute each.
- PRs #2761-#2764 (BumJamas2): MATCH 00a0f070 (approved RoundSub), 00a115b0 86.4%, 00ad43a0 52.5 -> 99.0%, 00c0c220 22.5% (instructions 39 -> 74%), 00b44e90 80.0%:
  - `x = p; p += n;` two bytes too short: `char* old = p; p = addByte(p, n); x = old;` (00ad43a0, everything after it lines up again).
  - After the real rounding helper is in, drop the forms tuned around the old stand-in and start from the plain code of a matching sister (00a0f070).
  - Declaring a small struct and assigning it later adds a hidden return temp and grows the frame; initialize it in the declaration (00c0c220: `SchemaType ty = Schema_GetType(p + S); p += S;`).
  - A named `const T& md = jm->m` on a sub-struct moves the base pointer of cl's strength reduction, `jm->m.m_hi` does not (00c0c220).
  - A case with an exit of its own: `goto` to a label before the outer loop keeps cl from merging it, but cl may then move the block (00c0c220, 00c11850).
  - `call _CIsqrt` in the exe: `hkReal(::sqrt(double(x)))`; `::sqrt(float)` picks the float overload (00c11850 only).
  - Two operands swapped in an inlined transform: bind the parent as `const T&` instead of a pointer, and the other local as a pointer (00b44e90).
  - A `const unsigned short&` parameter delays the load: `mov cx,[mem]` instead of `movzx` (00b99f33).
- PRs #2765, #2766 (BumJamas2): 00a102a0 93.1%, 00a0fde0 79.9% (approved RoundSub), 00979dd0 98.1%, 00a11a50 and four others unchanged:
  - Exact length first: find the first place where the length differs. In 00a102a0 two places (+4 and -1 bytes) were worth 18 points.
  - cl 13.10: the operand order in the inlined filters follows the number of named locals of the outer function, in steps of 8 (00a102a0, 00a0fde0).
  - `mulss reg,[mem]` instead of a reload: `float g = ramp.Tick(); *p++ = g * (s * e);` (00a102a0).
  - Two bool locals that share a dword with another local: one `struct { bool pos, angles; }` moves them out; type, order and scope do not (00979dd0).
  - A value that lives in an argument slot may be the function's own parameter, assigned again (00969950, case 9).
- PRs #2767-#2770 (BumJamas2): MATCH 004ffb60 (91.1 -> 100%); 009553e0 85.3%, 00b26bb0 98.0%, 00b28f10 99.2%, 00bfc200 17.1%:
  - Values hoisted out of a loop, and named copies that give the wrong registers: give the called function its real body as `__declspec(noinline)` (from its own matched file), so cl knows that it does not write the arguments, and read the members directly in the loop (004ffb60).
  - A cursor that is stored on every pass of a loop: the function that fills it through a hidden return pointer needs its real body in the file (009553e0, 71 -> 82.5%).
  - Value first, then the index: `float q = f(); a[k()] = q;` (009553e0).
  - `shr edx,2; test dl,1` instead of `test al,4`: an inline `FlagBit(n)` that returns `(flags >> n) & 1` (009553e0).
  - Copy the loop shape of a matched sister, its named locals included, before anything else (00b26bb0, 92.1 -> 98.0%).
  - `v.x = v.x` is not always free: compare the length with and without it.
  - A default case that is `int3` and runs on: `default: __debugbreak(); goto L_end;` (00bfc200).
  - A `goto` target that is reached only by gotos is moved up whole behind the jump; one with another way in only up to its first `jmp` (00bfc200).
- hard_fin137: 009e99e0 98.9 -> 99.9% (6 wrong rows left in 11,585 bytes), 0096ba50 and 0096c5f0 open:
  - A remainder count that is worked out next to `shr 2`: `n - (n >> 2) * 4` with the loop on `n >> 2`, no variable for the number of vectors (009e99e0).
  - Reloads in the wrong order at the head of a ring buffer copy: it depends on whether the length is made of locals or of members (009e99e0).
  - 009e99e0, left: two reload orders and two index orders in the comb filters. A temporary more between the right comb and the left one, or a later second index sum, is the best next idea.
  - A constant that stays in a register: `const float two = g_two;`. Using the global directly drops 0096ba50 and 0096c5f0 to 25-28%.
  - Diagonal of a quaternion matrix: `ww - xx - yy + zz`; `ww - (xx + yy) + zz` drops both to 26-30%.
  - 0096ba50 and 0096c5f0, left: `pose[1].x` and `pose[2].x` of the second product need four uses, we have three. More mixes of accessors (`Get`, `At`, `m[][]`) lead nowhere; look for a form in which `pose.x` is a value of its own.
- hard_fin141: 00a9e7f0 98.4 -> 99.3% (22 -> 6 wrong rows); 00a014d0 and 009ec730 unchanged:
  - x87 loads in the wrong order in a function that uses string literals: the compiler numbers a literal at its FIRST use in the source file, and these numbers decide ties. Put the real functions that stand before it in the original file (the ones just below its address that use the same literals) in front of it, in address order, with their own matched text. All five were needed for 00a9e7f0; most incomplete sets fail. Next to try: 00a9cd90 (95.3%) and 00a9def0 (97.2%), which use the same literals.
  - Quick test whether the place in the file matters at all: 1 to 14 unused typedefs at the top (only to find out, never installed). If the output never changes, it does not. It never changes for 00a014d0 and 009ec730.
  - The order of factors in an inlined cross product has no effect, the compiler sorts them (00a9e7f0).
  - 00a014d0: the three splits of live ranges (ring call, constant 4 twice) are what is left; more mixes of helpers lead nowhere. 009ec730: `n / 4` in the loop and `n & 3` for the rest gives 78.7%, 5 bytes too long; look for a split of `this` per ring from there.

## LESSONS FROM CONTRIBUTOR PRs #2771-#2782 (2026-12-27)

- **Real neighbours in front (00a9def0, 97.2 -> 100):** string literals, helper functions and unused helpers that stand before the function all move the numbers that decide the x87 order. Try subsets of the real functions in front as well as the full set: here two of the five gave the match. Then try, for each vector copied by name, all mixes of `.x` and `(i)`.
- **Real callee bodies (00b87a87, 00875820):** registers rotated and a value reloaded although its address goes to a call: give the callee its real body; cl then sees that a `T* const&` parameter is not written. But it only helps where the original saw the body: if the original reloads members after the call, it did not (00969950), and it changes nothing when no call stands near the wrong rows (006e5730, 00c09dc0, 004c4340).
- **A saved register pushed in the prologue although one inner block uses it:** assign the variable in both arms (`if (objId == 0) { id = Register(); } else { id = objId; }`, 004e0f40). Pushed inside the `if` in ours, at the entry in the original: an own `return 0;` at the end of the innermost block (00ba2151, after 160 other spellings).
- **Where a common block is placed (00891640):** cl pulls it up behind its first jump only if the block just before does not fall into it. Something with real content has to stand between the last `else` and the common part; the order of goto labels changes nothing.
- **Array resize without a copy loop (005913a0):** the normal array template with an element whose `operator=` is empty; cl removes the loop only after it has given out registers.
- **A store between the `and` and the `or` of a flag update (009dbc40, cl 13.10):** put the member and the bitfield into one sub-struct with its own constructor.
- **Split loads and slots:** a helper with a local result (`r = 0`, returned at the end) splits the load of a constant per arm (00903c80). Assigning a value in both arms, or writing two equal cases out twice, changes use counts and so moves slots (00979dd0). One `return -1` per axis: the merged stores still count as uses (005e5ca0). Constant first (`1.0f > t`) keeps a double compare in a register (007d7db0).
- **Havok helpers (00b44e90, 00be6010):** find the first place where the length differs and put the stock Havok body there; one inlined copy can need its own body. Stock `addMul4` copies its scalar into a local. A named `const hkVector4& tA = in.transformA->t;` fixes swapped fld/fadd pairs. Compare `sub esp` before scoring by rows. Not everywhere: in 00bf3cb0 and 00b09ac0 each stock body scored lower.
- **Vector helpers:** the access form on the LEFT side (`(*this)(0) *= a(0)`) sets the operand order of what follows (00bf3cb0). Leaving unused w lines out gives the same code but moves the numbers (00c09dc0). Accessor forms mostly move numbers by whole packs of 32, so the order mod 4 stays.
- **Hoisted stores:** a used named reference (`const T& e = local;`) holds a store in place that cl would hoist above `__CIsqrt`; moving the statement does not (00be6010).
- **cl 13.10 (Wwise reverbs 00a014d0, 009fa290, 009e99e0):** the reload order after the ring copy depends on the surrounding code; declaration order, loop forms, compare direction and parameter order do not move it.
- **Leads:** 0065c120: an 8-byte Serial compared through a by-value helper makes all but one compare exact. 00987d80: start from the plain form (86.2%, 13 wrong rows). 00a41d60: address of fwd.z must be 0 or 1 mod 4. 00ad7790: the needed numbers are in its log.

## LESSONS FROM CONTRIBUTOR PRs #2783-#2785 (2026-12-27)

- **Real neighbours in front, again (00a9cd90, 95.3 -> 100):** 00a9b120, 00a9bd70 and 00a9c840 in front, stock `buildOrthonormal(normal, b.rot)`, and the vector copied by name (x, y, z, w) from a reference to the accessor result.
- **Order of value numbers instead of dummy constants (0054bab0, 00bc4cc0, both 96.6 -> 100 without filler):**
  - Reach a quaternion only through `q[i]`, in its constructor and in the setter: that frees low numbers for the result matrix.
  - `*this *= 1.0f / Length()` (the scale as a float parameter) numbers the scale after x; a local `inv` gets its number before x. In `x*x + y*y + z*z` z is numbered first, then y.
  - Write the position into the local matrix first, then use one uniform `Multiply(out, a, b)`: the dead stores vanish and the operand order comes right.
  - `(float)exp(x)` instead of `expf(x)` shifts the address temporaries by 2 (mod 4) and flips the operand order of the whole product.
- **Only one row of a product in the other order (0096c5f0):** look for a border between packs of 32 plus the wrap at 2048: compare `id1 + 2*id2` mod 2048 for the two terms.
- **References bound late (00b26bb0):** binding `mi` and `ma` after their convert calls, not before, fixed all x87 operand pairs. A visible body of the callee with `a.m_min[i]` passed directly fixes the load order before the call.
- **Load in a loop (006ae9b0):** through a named inline getter it stays in the loop; through the member cl moves it in front.
- **Zero for a handle compare (008f4c90):** it is made before the low compare only if a zero is used again in a later block, even when that use is folded away: `const bool hidden = actor->IsHidden(prop); if (hidden) continue;`.
- **Leads:** 00bed6f0: `for (i = n-1, p = i-1; i >= 0; --i, --p)` gives exactly the right slots. 00b63610: one more real reference to the shape type before the switch gives it eax. 009ab6a0: the original jumps straight to the exit after PushPair. 00969950: the original has ifs, not a switch.

## LESSONS FROM CONTRIBUTOR PRs #2786-#2793 (2026-12-28)

- **Visible body of a callee, both ways:** as `__declspec(noinline)` it tells cl which registers the call clobbers and that an address does not escape, so known values stay known (0082d860, 73.3 -> 100; 008f7160, 007b6a20). Where the original reloads after every call, the body must stay hidden (0090f600).
- **Real class first (0064b600, 98.9 -> 100):** look in `game/source` for it. With the real classes and the log macro's `static ... * volatile` all reload tricks could go. Nested ifs instead of `continue` give the iterator reload at the loop top. `sum = a + b; Min(sum, F())` computes the sum before the call, `Min(a + b, F())` does not.
- **Stack slots without compiling (007c1570):** write down the original offset of each local, then search the reference counts that give this order. One store after a `?:` counts 1, one store in each arm counts 2 (00405aa0). Two arms that call the same function count twice even when the code is merged later (00b1cd70).
- **RTM Havok x87 order (00afb2e0):** operand order and slots follow the count of named symbols mod 32. Scan pads 0 to 31 as a probe, then reach that count by folding or unfolding real locals. Test each structural idea at every pad: many "worse" results were only the count.
- **Used float locals count over the whole function (00b0eb80):** removing one fixes one case and shifts another; a named value that is really used twice brings the count back.
- **Two Havok timers in one function (0060cd10):** the approved timer assembly with its own local `ticks` for each timer, not `__rdtsc()` with one shared variable.
- **Wwise, cl 13.10 (seven functions to 100):**
  - Tail clamp: `m -= uNew - uOld` folds into an add to memory; take the difference into a local before the store (00a115b0, 00a11a50).
  - `y -= a1*y1 + a2*y2` moves the address temporaries by 37 for each filter, which sets the operand pattern (00a102a0, 00a0f9b0, 00a0fde0).
  - The running index itself instead of a copy with an offset gives the reload of the chunk loop (00a11a50). `[eax+edx]` or `[edx+eax]` depends on the number of temporaries mod 4 (00a115b0).
  - Prefetch size: only `uSize = (a < b ? a : b)` gives the original head (009ec730).
- **Small forms:** `flag = cond && p->x;` compares before the store (00405aa0). `if (!(c)) small; else big;` moves the small block out of line (008f7160). `sete al; test al,al` before a jump is an inline function that returns hkBool. Two different spellings of a float parameter (`float`, `const float&`) can change places as the better one after other edits: test again at the end (007c1570).
- **hkGetSchemaType functions (00bf6bb0, 00c02460, 00c0c220):** after the case 15 loop the original goes back to the switch; the files on main fall into L_pair2 (warning in both files). The helper bodies of the matched 00bf35d0 fit all three; the place of L_pair2 is the main thing left.

## LESSONS FROM CONTRIBUTOR PRs #2794-#2795 (2026-12-28)

- **Equal arms vanish late (008201b0, 00b63610):** cl joins equal arms of an `if` or `?:` only after it has given out registers. Before that they count as references and early uses. That explains "one more reference that disappears later". Look for a natural reason first (a type test, a small inner switch with two labels); equal arms alone are a marked filler.
- **One slot for two locals (006e5730, 98.9 -> 100):** two locals whose lives do not overlap can share a stack slot. What looked like "rotate in place" was an input and a second result local. The result has to stay in memory, for example as the member of a one-member struct.
- **No copy of the input (006e5730):** when the original loads a component just before its use, the source has no copy; `v0 = vel` always pulls the load up.
- **Named floats order the products (004f8da0, 97.4 -> 100):** the normal in named floats moves the conversions right before their products; the declaration order picks the first term. A local filled by a copy constructor and one filled member by member are scheduled differently; both forms can be needed in one function.
- **Slot inside a dead vector (00969950):** the source may reuse a component (`t.z`, `d.z`) as a local float.
- **Length off by about -87 bytes (0075cf20):** a helper is no longer inlined. Add `__forceinline` before judging the form.

## LESSONS FROM CONTRIBUTOR PRs #2796-#2803 (2026-12-28)

- **Real classes from `game/` first (00626b60, 76.9 -> 100, 5,829 bytes, no filler; 008f7160, 25.4 -> 94.6):** `game/include/Havok`, `GameMath.h`, `World.h`, `HandleTable.h`. One helper for the transform product, scale before the normalize. Give a callee that takes `&local` its real body: cl then knows that the local does not escape.
- **Matrix products:** `a[row][column] * b[row][column]` with rows that return `float*`; `Get()` and `.x` accessors turn the operands around (007c1570, 008f7160). A matrix built in a constructor `(rotation, place)` fixed one whole product. Bind both operands to named references before SetCross, not only the first (00626b60).
- **Same argument pushed through different registers in two arms that meet at one call (008f7160):** the source has the call in each arm. A double loaded too early: name its input first (`double now = clock->now; double age = now - time;`).
- **Copy field by field or whole:** `m.x = p.x; ... m.w = real;` and `m = p; m(3) = real;` number later products differently (00626b60). `last.x = impact.x; ...` through a reference and `last = impact` swap two pointer registers (007b97d0). A member that returns a changed copy (`Flat2()`) loads x after the lea (007b6a20).
- **Order of reloads at a loop head (0087de90):** it turns by one place for each extra address the front end sees; a `static const float` instead of a literal can add one. It did nothing in 0054d0f0.
- **Tests of a single byte with equal arms (004fe1f0, 008f4c90):** they add one reference to a pointer and emit no code. That is filler, not a likely source form: last resort for a full match, marked at each spot. Around float calculations and in hot loops they do harm; they do not move stack slots (00bed6f0).
- **`for` or `do` (00b99f33):** with a `for` loop a final `hr < 0` test stays; with `if (count > 0) do {} while` cl knows the sign and removes it. The order of the steps in the loop header (`bit >>= 1, e++`) sets the slots of two counters (00afb2e0).
- **Unrolled loops over channels (004c4340, 004c1a00):** an index helper `Multiply(t, ts, i)` with `d[i]`, `s[i]` inside makes the loops exact without `J_` filler. Keep `i+8-j` in the index; a separate `int k` breaks the strength reduction.
- **Squares:** `x*x` comes before `y*y` when `3*id(x) mod 2048 < 3*id(y) mod 2048`; an id past 2048 gets a key one higher.
- **Large solver functions (00bfc200, 00c11850):** unknown schema: `int3`, then the end of the micro step, not the switch. Unknown body type in the integration loop: no trap. Order in the original: first pair copy, head of the second, case 15, rest of the second copy, case 20. Measure with one exact diff of the whole function, not with rows per case.
- **cl 13.10:** variable ids come in packs of 32; an edit can move a later helper by a whole pack and turn its products (009ec730, 00a014d0).

## LESSONS FROM CONTRIBUTOR PRs #2804-#2805 (2026-12-28)

- **All real bodies in one file (00b1cd70, 99.1 -> 100 with two marked fillers):** when every function that receives a local has its real body in the file, cl sees that the address does not escape and uses the slot again. Quick way: the matched files of the callees in namespaces of their own, casts at the calls, and direct calls (a forced-inline wrapper changes the order of the arguments).
- **`lea eax,[esi+ecx]`:** came right with a member function that holds a local reference to the array, not with a free function that takes the array (00b1cd70).
- **Unwind table as evidence (00405aa0):** a funclet that calls another function than the normal path means an inline destructor (`~T() { Release(); }`). A state without an action came only from an object in dead code.
- **Call before or after the pushes (0075cf20):** an inline method around a virtual call moves the call before the argument pushes, a direct call stays after them.

## LESSONS FROM CONTRIBUTOR PRs #2806-#2824 (2026-12-28)

- **Order of declarations (00afb2e0, 54.3 -> 68.3; 00a6ecb0, 29.6 -> 57.6):** when a value stays in a register that the original spills, first try the order of the locals right after the branch (`int pointIdx = 0;` before the vector setup). With equal use counts the local with the higher symbol number comes first in the slot list, so swapping two declarations can change the frame size. In a `for` initialiser two constant stores come out in the order written.
- **Havok timer (00a6ecb0):** a scope class with constructor and destructor, as in 00a66730 and 00a52e30. Each branch has its own `dx`, `dz` and writes the normal itself, as in the stock .inl.
- **`x += y` per field (008f7160, 007c1570)** gave the operand order that `x = x + y` and `x = y + x` did not; it did nothing in 00ad7790.
- **Scopes and slots:** a local whose address goes to a call stays live through its whole `{ }`; a scope around it lets the slot be shared (008f7160, 00b13700, 007b6a20). A flag alone in its slot while two others share one means three flags in the source. HandleEntry needs its 64-bit view as in `game/source/HandleTable.h`; look there first when a handle copy is 4 bytes off.
- **`cvtpd2ps` then `movaps` (0090f600):** one double converted for two uses; write the expression twice instead of keeping a float local.
- **Returned small class (00c0c220):** `cmp byte ptr [eax], N` means the unnamed result is used directly; a named one gives `cmp [esp+N]`.
- **Two tests of one value (0065c120):** `IsUnset()` (64-bit) then `IsSet()` (two 32-bit) are threaded and the second test disappears; the same spelling in both keeps it.
- **Calls and references:** equal calls in both arms are joined before registers are given out and do not count as references; a condition that reads through the pointer does (00969950). Destructor calls of two arms merge only when their instructions are identical (007b6a20).
- **Symbol numbers:** they come in pages of 32. The key of a product is the larger number + 2 x the smaller, mod 2048 (004fb030). An extra local copy of a parameter in an inlined function costs one number per call; naming a reference normally only moves numbers (00a3d7a0). Unused locals get no number in cl 13.10 (00a014d0).
- **Pad scans are only for diagnosis:** if offsets 0 to 31 give nothing better, the count is right and the cause is the structure (00bf3cb0, 00b09ac0, 00be6010, 00c1f810).
- **Visible callee bodies backfire** where the original reloads after the call: it did not see those bodies (00c18080).
- **cl 13.10 (009f07d0, 009ec730, 009fd1f0):** open problem: the original stores n = min(uLeft, 32) to the stack in both arms, ours keeps it in a register. `uLeft -= n` stands at the loop top. `uFrames - uDone` written twice in a minimum differs from a named rest.
- **The score can lie:** alignment alone moves large functions by 10 points and more. Never move a statement to a place where the original does not have it, even if the score rises (00969950, 009f07d0); note it as a lead.

## LESSONS FROM CONTRIBUTOR PRs #2825-#2829 (2026-12-28)

- **Slots first, helper forms after (00b13700, 682 -> 176 wrong rows):** a local passed by reference and first stored only in part (a 64-bit value, an array, a vector) is live in its whole scope and conflicts with everything there; a full 4-byte store as the first one ends that (#2831). Moving the last part of the function into its own `{ }` put most slots right. Slot key = uses * 1000 / size (0090f600); equal keys are ordered by the last reference (00b13700) or by declaration.
- **`ta.add4(tb)` instead of `ta.setAdd4(tb, ta)` (00c0c220):** fixes most adds where both operands are stack slots.
- **Scaled vectors (007c1570):** `direction.Set(x * scale, ...)` from named locals keeps the later Normalize right; `transform[2].x` instead of `transform[2][0]` made 63 rows of a matrix product right.
- **Wwise reverb, home of `n = min(uLeft, 32)` (009f07d0):** two wordings are needed together: read `m_pCur` first, then `m_pEnd`, then `uRem`; and `uBlock = (uRem < uFrames - uDone ? uRem : uFrames - uDone)`. To try in 009ec730: reading `p` first.
- **Doubled arms before one call** can come from `cond ? A() : B()`; they do not prove two calls in the source (0090f600).
- **Automatic search:** `tools/match/nightsearch.py` moved 00b44e90 to 96.5% and 00a424a0 to 82.8% only by turning operands and mixing `a.x` with `a(0)` in the helpers. Large functions with only operand orders left are good candidates.

## LESSONS FROM CONTRIBUTOR PRs #2830-#2832 (2026-12-28)

- **Gaps in the frame (00405aa0):** cl lays the frame out from the high end down with 8-byte variables aligned; a gap can be alignment and not a hidden variable. Locals of equal size and use count are ordered by their last reference (held for all 65 variables). Equal loads or stores on both paths before a join count twice for the slots and are merged afterwards.
- **Solver sisters (00c11850, 00bfc200, 00c0c220):** `j.lin` used directly in `getRelVel` instead of a local reference put the low scalars on their slots (00c11850). Linear products in `getRelVelP` are body velocity times jacobian in all three. The same change can help one sister and harm another, because it moves the symbol numbers.
- **Counting symbols (0095bc00):** locals in inlined helpers count once per inlined copy when they are used or assigned more than once; those assigned and used once mostly do not (this corrects #2817).

## LESSONS FROM CONTRIBUTOR PRs #2833-#2837 (2026-12-28)

- **Unmarked filler (#2835):** look for `J_`, Pad chains and self-assigns before you call a file done. Try a natural form first: a named reference (`const V4& ja = j->a;`) can replace a Pad chain (00bf32b0), all four lanes written in one statement replaced a self-assign (00b04e30). What stays is marked `// FILLER:` and the STATUS line gives the score without it. Self-assigns are not always free: in 00aba4d0 they are worth 4 bytes.
- **What counts as a symbol (0095bc00):** parameters count like locals; a float local in an inlined helper counts once per inlined copy; a named `const hkReal&` inside an accessor counts and moves operand order wherever the accessor is inlined. The effect is not always periodic mod 32, so scan past 31 before you give up on the count.
- **Order of the numbers (008f7160):** named locals, then locals and parameters of inlined functions, then `.y`/`.z` through a reference, then `[i][j]` and `p[i]`; the last two follow the first statement that uses the value. A by-value parameter that receives a member keeps its own late number; one that receives a local takes over the low number of that local.
- **Joins at the call site do not reach operand pairs inside helpers** (00bf3cb0, 00b09ac0): about 520 filler forms fixed nothing. Do not repeat this there.

## LESSONS FROM CONTRIBUTOR PR #2838 (2026-12-28)

- **Fewer wrong rows can be the wrong sum (00a6ecb0, 00b13700):** after a search, check the `faddp` targets of every sum that it put in another order. `faddp st(4)` where ours has `faddp st(3)` means that the original adds in another order; do not install such a form.
- **Force the order of a sum with a named part:** `const double px = (subX - 1.0) * dx; height = h10 + subZ * dz + px;` made a whole block of 00a6ecb0 match; in one expression cl does the `subZ * dz` part first.
- **`o(1)` for `o.y` in a transform helper** changes which of two equal stack slots a component gets (00b13700).
- **nightsearch.py:** the gains come early; after the first slices hours of searching added little. Nothing better found so far for 00bed6f0, 0090f600, 008f7160, 004c1a00, 009e99e0, 009fa290, 00a014d0, 007c1570 (46,000 forms).

## LESSONS FROM CONTRIBUTOR PRs #2840-#2841 (2026-12-28)

- **Const element readers of the Havok maths that return `hkReal` by value** (`hkVector4::operator()(int) const`,
  `hkMatrix3::operator()(int, int) const`) turned the last pair of x87 operands in two functions (00b28f10, 00a41d60). Try it, together with
  a `dot3` written as `t(0) * a(0) + t(1) * a(1) + t(2) * a(2)`, before any long search when only fld/fmul pairs are left. The game's own
  helpers differ from call to call: 00c09dc0 still wants a reference in one of them.
- **Name the columns first** (`hkVector4& r0 = m.getColumn(0)`, r1, r2) when several `setCross` calls follow (00b28f10).
- **The same statement can be written differently at each call** (00a41d60: two `add4` of a named reference, the third as
  `sum.setAdd4(sum, right)` on a named reference to the result). When a search has versions whose only wrong pair is late, keep those and vary
  only the statements after it: ten seconds after 240,000 general variants had failed.
- **Keep every different set of wrong bytes alive, not only the best score**, and combine them (00b28f10, 00c09dc0).
- **A length that gets closer can be a lost rounding step** (007b6a20): a named `float` local is a `cvtsd2ss`/`cvtss2sd` pair with
  /arch:SSE2. Keep it when the exe has the pair, even if the search prefers the shorter code.
- **Rows that were right before are the best test of a search result**: a lower number of wrong rows that breaks a part which already matched is a
  step back (007b6a20, 009f07d0).
- `// STATUS: MATCH` belongs in the first line of a finished file: funcdocs.py lists the file as "in progress" and `constcheck.py --all` skips
  it without the line.

## LESSONS FROM CONTRIBUTOR PR #2842 (2026-12-28; the big Havok solvers 00c11850, 00bfc200, 00c0c220)

- **Test the parameter order of inline helpers**: `setMul3clobberW(vector, scalar)` instead of `(scalar, vector)` was the only edit of 43 that
  put rows right in 00c0c220 without breaking any. It changes the numbers of the symbols and no code.
- **Values instead of references** for small vectors taken out of a result (`r0`, `r1` in 00c11850), and a comparison used directly in the `&`
  chain instead of a named local (00bfc200).
- **Count wrong rows, not only the byte score, in functions below about 50%**: one form of 00c11850 with 175 fewer wrong rows scored 7 points
  lower, because its other length moves everything behind it.
- **After a nightsearch.py run, take each edit out again on its own.** Most of the edits of a good version do nothing.

## LESSONS FROM CONTRIBUTOR PRs #2843 AND #2844 (2026-12-28; 004fb030 MATCH, 00a6ecb0)

- **Only two products of a sum are in the wrong order (`a * b + c * d`, SSE2)**: put `(double)` around the whole of ONE product, and try both:
  `(float)(ay * a0.x + (double)(ax * a0.y) + ...)`. That turned the last four rows of 004fb030 (6,267 bytes, long at 99.9%) without an extra
  byte. The cast on both products, on the wrong one or on a single factor changes nothing; `double` locals and `+=` make it worse.
- **A local that is used once is not always free** (00a6ecb0): writing the fraction straight into the product put four rows right in one branch,
  did nothing in the second and broke the third. Test such an edit branch by branch.
- **When the code is one instruction too long or too short, compare with a minimal diff before you believe a large gain.** Row against row, a
  dropped instruction looked like 317 -> 28 wrong rows; it was really 24 -> 28 (006ae9b0). The same way 00b13700 jumps to 39.6% with a wrong
  order of additions.

## LESSONS FROM PRs #2845 AND #2846 (2026-12-28; 00be3ff0 99.6%, 00bf3cb0 99.6%, 00bed6f0 99.7%, all still open)

- **An unused `const float&` in an inlined helper only shifts the symbol numbers** (00bf3cb0): the result depends on the total shift modulo 24
  and not on the place. +12 and +36 give the same code, +24 gives the code without any. So try each remainder once and not each place.
  Such a name may be used to find out which order the exe has; it is filler and does not belong in game/.
- **Three index variables with the same number of uses get their places in the reverse order of their last subtraction** (00bed6f0).
  Order of declaration, blocks, small structs and the kind of loop do not change that.
- **`(*this)(i) += a(i)` in `add4` together with `(*this)(i) *= a(i)` in `mul4(v)`** turns `[ecx+eax]` into `[eax+ecx]` in a later copy
  (00be3ff0), but it moves the first product of a `dot3`.

## LESSONS FROM CONTRIBUTOR PR #2847 (2026-12-28; 00c09dc0, 00bef750, 00ad7790 and 007c1570 MATCH)

- **Only pairs of x87 operands are left: change the spelling per component and per call.** `x`, `a.x`, `a(0)` and `(*this)(0)` mean the same and
  give another order. Give one call its own copy of the helper (`add3T`, `setMul4E`), so that the calls that are right stay right.
  Together with it: `operator()(int) const` by value or by reference, `hkSimdReal(const hkReal&)` or `(hkReal)`, a reference as a name for ONE
  operand before the call (`const hkVector4& massB = mB->m_invMasses;`), and the same for the target (00c09dc0, 00bef750).
- **A store that no order of statements puts right can come from the type of the member**: 34 orders did nothing in 00ad7790, a real `hkBool`
  with `operator=(bool)` instead of a byte did.
- **`(double)` on one operand of a plain sum** (`z = (float)((double)z + v.z)`) in one of three `pos += direction * step`; the other two needed
  a named reference and named components (007c1570).
- **A version with more wrong bytes can be the better start** if they all lie in one place: 27 wrong bytes led to the match of 007c1570, the best
  score (19) did not.
- **Not tried with this yet, stuck mostly on the order of operands**: 00c1f810 (5 pairs), 00a9e7f0 (6 rows), 00a3d7a0 (6 products, 1 sum), 00c18080
  (7 pairs), 00b44e90, 00bf5d30 (6 orders). Tried without success: 00bf3cb0, 00b09ac0, 00bf5330, 004c4340, 004c1a00, 008f7160.

## LESSONS FROM CONTRIBUTOR PR #2848 (2026-12-28; the three Havok solvers 00c11850, 00c0c220, 00bfc200, no match yet)

- **`cmp byte ptr [eax], n` right after a call that returns a small struct**: the source compares the returned temporary through a const
  reference (`const SchemaTypeEnum& next = hkGetSchemaType(...)`). A local copy gives `cmp byte ptr [esp + x], n`.
- **By value or by const reference in an inline helper**: `applyImpulseP(const float& s, ...)` together with the reference above gave most of
  the gain in 00c11850 (28.7 -> 33.0 %).
- **Test combinations and not only single edits**: most of the useful edits do nothing or do harm alone; all combinations of 8 to 10 edits are
  512 to 1,024 forms, one run.
- **A better score is not a proof**: in 00c0c220 reading the next type earlier saved rows, but the original calls the table lookup first; rejected.
- **Open**: in 00c11850 the exe has `tau`, `step`, `lastStep` (0x3c, 0x38, 0x37) above the ten one-byte temporaries, our code below them;
  00bfc200 has the same problem. About 20 forms did not change it (see the log).

## LESSONS FROM CONTRIBUTOR PR #2849 (2026-12-28; 00b44e90 96.5 -> 99.8, 00c18080, 00b0eb80, 00bf3cb0 better, no match yet)

- **The left side of a store counts too.** `(*this)(1) = ...` against `y = ...` can change the order of the operands of LATER sums and products
  that read this component. Often the store and the read have to change together, one component at a time; either edit alone does nothing.
- **A helper that serves two calls with different forms gets a copy for one of them** (00b0eb80, 00bf3cb0; as in PR #2847).
- **00be3ff0**: the last two wrong bytes (683, 68d) can be right, but then another place is wrong (9 bytes at best). The places move with the
  number of initialised locals in the inlined helpers; 12,000 combinations of extra locals gave no match, so filler does not solve it.

## LESSONS FROM PR #2850 (2026-12-29; 00c1f810 and 00a9e7f0, RTM compiler, no match)

- **When counting wrong rows, keep the stack offsets.** A comparison that strips them hides real differences: 00c1f810 has 4 swapped operand
  pairs left, not 2 (0x1df, 0x7b2, 0x800, 0xf43).
- **00c1f810**: unused locals of any kind and at any place move the same counter; 1 to 48 of them never give the bytes. Functions in front of it
  do nothing. Do not repeat this.
- **00a9e7f0**: the order in which `ny` and `nz` are declared decides the order in which they are written in the last `setCross`.
