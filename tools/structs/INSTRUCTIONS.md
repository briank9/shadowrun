# Struct recovery task, layer 1 (Shadowrun decomp) - v2, base-first

Goal: for each class in your batch list, write a struct spec (field offsets, types, names) from how its methods use `this`.
Layer 1 = correct LAYOUT (offsets, sizes, types). Names only where the evidence is clear; `field_XX` is fine otherwise.

## Inputs (all read-only)
- Your batch list: `/Users/serdalkocak/shadowrun-decomp/tools/structs/layer1/wave_<D>/batch_<NNN>.list`.
  Each `class` line gives the class, its method count and its direct bases. The indented `base` lines under it say,
  for each base, its offset inside the class and, when known, its SPEC size and the spec file it is in (read that
  file's lines for the base when you need its fields). A `HIDDEN ctor/dtor` line lists functions that really belong to
  the class but are filed under another name (often `std::bad_alloc::ctor_dtor`): read them, they are usually the best evidence.
- Decompiled C: `/Users/serdalkocak/shadowrun-decomp/src/Shadowrun_exe_NNNN.c`. Function header lines look like
  `// 00529390  Adept::Entity::SetState`. Methods use `this` (or `in_ECX` in a few). With a byte-based `this`,
  `*(int *)(this + 0x1c)` is offset 0x1c. If `this`/`in_ECX` is declared `undefined4 *` or `int *`, `p[7]` and
  `*(T *)(p + 7)` are offset 7*4 = 0x1c.
- Helper, run it FIRST for each class (lists every offset used, access sizes, examples):
  `python3 -I /Users/serdalkocak/shadowrun-decomp/tools/field_usage.py /Users/serdalkocak/shadowrun-decomp/src '<Class::Path>'`
  (several classes in one call is fine).
- Function index: `/Users/serdalkocak/shadowrun-decomp/src/Shadowrun_exe_functions.tsv` (address, name, size, file).
  `grep -F '<Class::Path>::'` it to find the class's methods and which .c file holds each.
- Finished example (copy the format exactly): `/Users/serdalkocak/shadowrun-decomp/tools/structs/adept_entity.tsv`.

## Method
1. Run field_usage.py. Read the constructor / destructor (`ctor_dtor`, or the function that stores the vftable then
   initialises fields) and a few methods that use many offsets.
2. BASE FIRST: the base class sits at offset 0 (MSVC single inheritance). If the list gives the base's SPEC size, list
   ONLY offsets >= that size. If the base has no spec, find where this class's own fields start (constructor: base ctor
   call first, then own fields) and put that in the struct comment ("base size guessed 0xNN from ctor").
   Multiple inheritance: a second base at offset 0x4/0x48 etc. also occupies its range; do not list fields inside it.
3. Depth-0 classes (no base) own offset 0: if a vftable is stored there, add `field <C> 0x00 void* vftable`.
4. Types: int, uint, short, ushort, byte, char, bool, float, double, void*, Handle, `<Class::Path>*` (only for a class
   that appears in the hierarchy), arrays `<type>[<count>]` (e.g. `byte[0x34]`, `Handle[8]`; for an array of records
   of unknown layout use `byte[<record size * count>]`). Handles (`& 0xffff` index into DAT_011e8cf0 / g_HandleTable) are `Handle`.
   Pointers that get vfunc calls or are freed are `void*`. Keep the access size: a 1-byte access is byte/bool/char,
   2-byte is short/ushort. Never overlap two fields.
5. Names: from evidence only (what is stored, compared, called, freed). Otherwise `field_XX` (XX = hex offset).
   Short evidence in the comment column ("zeroed in ctor", "-1 in ctor", "loop count for vec at 0x20").
6. Size: if a `new`/operator new/allocation of a constant size followed by this class's ctor is visible, that is the
   exact size ("exact size: alloc 0xNN"). Otherwise the minimum covering the last field, comment "size is a minimum".
7. Up to 3 `method` rename lines per class, only when the body makes the purpose obvious (CamelCase, no class prefix).
8. Do not spend more than a few minutes per class. A class with only trivial methods: write the struct line with the
   size you can prove and whatever fields you saw.

## PHANTOM bases (wave 0p only: list lines say `PHANTOM`)
These base classes have no RTTI record and no methods under their own name, but other classes derive from them
(the list names up to 8 derived classes). Find their layout through the derived classes:
1. For 2-3 derived classes, `grep -F '<Derived>::' ` the function index and read their `ctor_dtor` / vf00 (destructor).
   A derived ctor first calls the BASE ctor (often a function named after the base, a `Wrap_...`, or an unnamed
   FUN_/helper) on `this`, then stores its own vftable, then initialises its own fields. Read that base ctor: it stores
   the base vftable at 0x00 and initialises the base fields. The destructor chain mirrors it.
2. Base size = the lowest offset that the derived ctors initialise THEMSELVES after the base ctor call; it must be
   the same for every derived class you checked (take the smallest if they differ, and say so in the comment).
3. Write the struct line with that size, base `-`, comment "phantom base, size from ctors of <A>, <B>", and the fields
   the base ctor/dtor touch (vftable at 0x00 if stored). Connect::Node is DONE (0x0c: vftable, id_08) - do not redo it.

## REDO lists (`redo/batch_NNN.list`)
These classes already have a spec (the list names the old file) but it MISSES offsets, because the helper had a bug.
Read the old spec for the class, then write a COMPLETE new spec (struct line + ALL fields + methods) for it in your
redo output file: keep the old fields that are right, add the uncovered offsets the list shows (check them with
field_usage.py, which is fixed now). Ignore offsets that clearly come from a misnamed function of another class
(say so in the comment). Use arrays for repeated blocks (e.g. `float[16]` for a 4x4 matrix).

## Output
ONE file: `/Users/serdalkocak/shadowrun-decomp/tools/structs/layer1/wave_<D>/batch_<NNN>.tsv` (same name as your list,
.tsv instead of .list), in the adept_entity.tsv format: per class one `struct` line (class, size hex, base path or -,
comment), then its `field` lines, then its `method` lines. Tab-separated. `#` comment lines allowed. Use the FULL class
path in every line and the full base path from the list (base column = the direct base at offset 0x0; mention any other
base and its offset in the comment).
Then report in 3 lines: classes done, fields total (named vs field_XX), classes skipped and why.

## Rules
Never write any other file; no scratch files; never write to /tmp; never use rm; do not edit src/ or other specs.
