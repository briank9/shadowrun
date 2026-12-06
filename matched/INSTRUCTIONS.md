# Matching a function (agent instructions)

Goal: write C++ that the original compiler (Visual Studio 2005, cl 14.00.50727) turns into **exactly the same bytes**
as the function in the game's Shadowrun.exe. Work from the repo root `/Users/serdalkocak/shadowrun-decomp`.

## Tools (always run them exactly like this)

    python3 -I tools/match/info.py <address>            # Ghidra's C guess + the ORIGINAL assembly (the truth)
    python3 -I tools/match/check.py matched/<file>.cpp  # compiles with VS2005 in the VM (~1-3 s), scores it,
                                                        # shows OUR asm vs ORIGINAL asm side by side ('*' = differs)

STAY INSIDE THE REPO: never read, write, copy or move anything outside `/Users/serdalkocak/shadowrun-decomp` (no /tmp,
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
  instead of `sub 1`, `and [x],0`); some of it needs `/O1 /Oy-` (push ebp frame). Functions there that take inputs in
  eax/ebx/esi/edi are NOT matchable yet: note it and move on.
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
