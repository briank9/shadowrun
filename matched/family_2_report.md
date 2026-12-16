# Family 2 (stack-slot order / dead-slot sharing): findings

Result: 6 MATCH (00534900, 00535130, 0057d6a0, 005f0830, 0094d9b0, 00583fe0) and 2 improved (00bd7c50 29.0 -> 43.0,
008debe0 98.8 -> 98.9). 005f0830 and 00583fe0 were not on the member list, but they are the same bad_alloc-temp
problem. Log: matched/log/family_2.tsv.

## RULE 1: a volatile access turns off stack packing (found and confirmed)
VS2005 /O2 normally "packs" the frame: locals and temporaries in disjoint {} scopes (including the scopes of
inlined function bodies) share one slot. **One volatile access in the function turns this off: every frame
local/temporary gets its own slot.** Dead-argument-slot reuse still works, and so does spill-slot sharing of
scalar-replaced values (e.g. SSE Vec3 temps split into floats).
- What triggers it: a volatile store to any non-local (global, member, through a pointer); a read of a `volatile`
  parameter (`volatile int a` - for a pointer param use `T* volatile p`); a volatile read through a cast of a member
  or global int (`*(volatile int*)&g_i;`); a local declared `volatile`. It works in functions with or without an EH frame.
- No effect: a volatile cast on an ordinary (non-volatile) LOCAL (`*(volatile int*)&localInt = ...`, 0072d680);
  in some functions a volatile read of a global pointer (009506d0); /Od (no packing anyway); the /O1 ebp-frame members.
- Recipe: if the original frame is bigger than ours because temps are NOT shared (classic case: each inlined
  `throw std::bad_alloc()` temp in its own 12-byte slot), make ONE access volatile where it does not change the code:
  a param that is read exactly once, or one of several member/global stores. Generate the variants with
  `family_2_volgen.py <file> <addr> out.json` (every param and every simple `x = y;` store as a separate variant), then run sink.py.
  Matches: 00534900 (`volatile int a`), 0057d6a0 (`volatile int a`), 00535130 (`*(volatile int*)&g.arr->data[3] = -1;`),
  005f0830 (`*(volatile int*)&f0 = 0;`, which also fixed the tail-store order), 0094d9b0 (`*(volatile int*)&remove = ...`),
  00583fe0 (`*(V* volatile*)&listA = new (t0) V;`). 00bd7c50: volatile `e.val` read plus a volatile map store made the frame right.
- The reverse also holds: a file that already has a volatile (the Resolve `volatile HandleEntry e` copy) has packing
  OFF. If the original shares more slots than ours and our file has a volatile, the volatile is the suspect
  (0065e4b0, 008b2900, 00851270, 005af4c0 all have one). On those, removing or adding volatiles changed nothing that I
  could find, but the Resolve volatile cannot be removed without changing the code.
- The bad_alloc lead in NOTES.md (00779620's by-value EmptyA default argument) is not about packing: the two
  bad_alloc temps in 00779620 share one slot in the original too.

## RULE 2: order of frame slots = post-optimisation use count (probe family_2_ord.cpp)
Frame locals are placed from esp+0 upward, most-used first. A "use" is a read or an address-take (`lea`) in the
FINAL code; stores barely count. Ties: the variable whose last counted use comes EARLIER gets the lower address.
Declaration order, names and first use do not matter. Loop depth does not weight the count. References removed by
the optimiser do not count: `(void)x`, `int& r = x`, `if (0) use(x)`, CSE'd or constant-propagated reads.
The order is the same with packing on or off. So when two slots are swapped and the code is otherwise identical
(006ef5a0 a/b, 008b2900, 0073ffa0), there is no use-count lever in the source: the original's final code must have
a different count somewhere, or the order is decided by another rule (type or size of the variable?) - open.

## Packing scope rule (consistent with every probe)
Packing works on the scope tree: an inlined function body is a child scope at its call site, and a full-expression
temporary belongs to the enclosing block. Two objects share a slot only if neither scope contains the other
(0044a4d0: the Elem PushBack temp sits at loop-body scope and contains the op-new throw temp's scope, so they do not share).

## Ruled out
- bad_alloc temps: {} blocks, named locals, a shared HeapObject base op new, forceinline Init helpers, an out-of-line op
  new auto-inlined in the same file, _ReadWriteBarrier, __declspec(align) locals, unused `volatile int v;` (dropped, no effect).
- Extra no-code references to change slot order (see RULE 2).

## Open leads
- 009506d0: a volatile store unpacks everything (0x34) but the original packs some slots (0x30). Find a narrower
  trigger, or make only the temps that should stay shared share a scope.
- 00bd7c50 (43%): the frame is right now. Left: the loop offset counter should live in the dead `ids` arg slot
  (block-scope int), key at esp+0x14, and the zero register is esi where the original has ebx.
- 0072d680: `User* volatile user` brings it from 2058 to 2097 bytes (orig 2098, 22.1%) but reloads the param; look for
  a code-neutral volatile store (stores to non-locals) to unpack the bad_alloc temps.
- The slot ORDER members (006ef5a0, 008b2900, 0073ffa0, 007d9830, 004ac610 dead-arg choice) are still dead ends. Next
  probe: does type, size or `unsigned` change the tie order?

## Tools (matched/scratch)
- family_2_volgen.py FILE ADDR OUT.json: one-volatile-access variants (each param, each simple store).
- family_2_probe.py BASE VARS.json SYMSUBSTR REGEX|'SLOTS v' [flags]: compiles the variants and prints the asm lines
  that match (e.g. `sub esp|lea \w+, \[esp`) or a slot map.
- family_2_slots.py exe ADDR | obj OBJ SYM: rough frame-offset map (push tracking; cdecl add-esp handling is approximate).
- family_2_scan_ba.py: scans the exe for functions with 2+ bad_alloc throws and reports shared vs distinct temp slots.
  It needs the exe disassembly in family_2_exe.asm (deleted; regenerate with `objdump -d --no-show-raw-insn -M intel bin/Shadowrun.exe`).
