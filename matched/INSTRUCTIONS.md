# Matching a function (agent instructions)

Goal: write C++ that the original compiler (Visual Studio 2005, cl 14.00.50727) turns into **exactly the same bytes**
as the function in the game's Shadowrun.exe. Work from the repo root `/Users/serdalkocak/shadowrun-decomp`.

## Tools (always run them exactly like this)

    python3 -I tools/match/info.py <address>            # Ghidra's C guess + the ORIGINAL assembly (the truth)
    python3 -I tools/match/check.py matched/<file>.cpp  # compiles with VS2005 in the VM (~1-3 s), scores it,
                                                        # shows OUR asm vs ORIGINAL asm side by side ('*' = differs)

Do not use /tmp or any other folder: write only your own files `matched/<address>_<name>.cpp` and your log file.
Do not touch other files, do not run git, do not edit tools.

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
- Floating point uses x87 (`fld`/`fstp`), no SSE.
- If the code clearly is not normal compiled C++ (hand-written asm, a different compiler's style, odd unaligned
  addresses with strange prologues), say so in the note and move on after a few tries.

## Learned so far (flag search 2026-12-06, 20 functions)

- Default `/O2 /Gy` matched most game code. Add `/EHsc` (`// FLAGS: /O2 /Gy /EHsc`) for constructors/destructors and
  anything with an exception frame (`push -1; push <handler>; mov eax, fs:[0]`); the class needs a VIRTUAL destructor
  for the vptr write + frame to appear.
- Code at 0x00b7xxxx-0x00bbxxxx (odd, unaligned addresses) is a different library built with `/O1` (rep stosd, `dec`
  instead of `sub 1`, `and [x],0`); some of it needs `/O1 /Oy-` (push ebp frame). Functions there that take inputs in
  eax/ebx/esi/edi are NOT matchable yet: note it and move on.
- Calls through `call dword ptr [IAT]` (imports, also the CRT's operator new from MSVCR80.dll): declare the callee
  `__declspec(dllimport)`; for `new` declare a class-level `__declspec(dllimport) static void* operator new(unsigned int)`
  plus one-argument `operator delete(void*)`.
- `return x == 0;` as a bool can give `sete cl; mov al, cl`; an explicit `if (x != 0) return false; return true;` gave
  the original `sete al`. Branch layout follows source order: the `if` body is the fall-through.
- A local pointer (`char* p = base + 0x204 + i*0x48;`) vs one big expression changes register allocation - try both.
- Known NOT matchable yet (do not spend compiles on it): an 8-byte handle-table entry copied to the stack
  (`mov [esp], edx; mov [esp+4], ecx`) followed by `xor edx,edx; xor esi,esi; cmp edx,esi`. That is link-time
  code generation (/GL + /LTCG) inlining; a link-based checker is being built. Note it and move on.
- macOS `sed -i` needs `sed -i ''`; prefer the Edit/Write tools for changes.

## Flags

Default flags are `/O2 /Gy` (+ `/c /nologo`). The project's real flags are not known yet. If a function cannot match
with the default, you may try a file line `// FLAGS: ...` with other options, e.g. `/O1 /Gy`, `/O2 /Oy- /Gy`,
`/O2 /GS- /Gy`, `/O2 /EHsc /Gy`, `/O2 /Ob1 /Gy`, `/O2 /GR- /Gy`. Write in the log which flags matched (or which you
tried). This is very valuable information.

## Your final reply

One line per function: address, best score, seconds, compiles, flags, note. Plus anything you learned about how the
original compiler behaves (patterns that always differ, flags that changed something).
