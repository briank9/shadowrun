# Struct recovery task (Shadowrun decomp)

Goal: for each class in your list, write a struct spec (field offsets, types, names) from how its methods use `this`.

Inputs (read-only):
- Decompiled C: /Users/serdalkocak/.claude/jobs/bfdb0f60/tmp/src/Shadowrun_exe_NNNN.c (function header lines look like `// 00529390  Adept::Entity::vf37`).
  In these files `this` appears as `in_ECX`. If declared `int in_ECX`, `*(T *)(in_ECX + 0x1c)` is byte offset 0x1c.
  If declared `undefined4 *in_ECX` (or int*), `in_ECX[7]` is offset 7*4 = 0x1c, and `*(T *)(in_ECX + 7)` is ALSO 0x1c (pointer arithmetic).
- Helper (use it first, it lists offsets per class):
  `python3 -I /Users/serdalkocak/shadowrun-decomp/tools/field_usage.py /Users/serdalkocak/.claude/jobs/bfdb0f60/tmp/src '<Class::Path>'`
- Function index: /Users/serdalkocak/.claude/jobs/bfdb0f60/tmp/fn.tsv (address, name, size, file) - grep it for `<Class::Path>::` to find methods and their file.
- Example of a finished spec: /Users/serdalkocak/shadowrun-decomp/tools/structs/adept_entity.tsv (copy its format exactly).

Method:
1. Run field_usage.py for the class. Read its ctor_dtor functions (constructor: sets vftable then initialises fields; destructor:
   sets vftable then frees). The constructor usually calls the BASE class constructor first (`Base::ctor_dtor(...)`) - that is the base.
2. Base class fields come first (offset 0 up to the base's size); only list fields of THIS class (offsets above the base's last field).
3. Name a field only from evidence (what is stored/compared/called on it). Otherwise name it field_XX (XX = hex offset).
   Pointers that get vfunc calls are void*. Handles checked against g_HandleTable / DAT_011e8cf0 are type Handle.
4. Struct size: the minimum covering all fields seen (mark "size is a minimum" in the comment) unless an allocation size proves it.
5. Up to 3 `method` rename lines per class, only when the body makes the purpose clear.

Output: ONE file /Users/serdalkocak/shadowrun-decomp/tools/structs/<your output name>.tsv in the adept_entity.tsv format
(struct line, field lines, method lines per class; `#` comments allowed; base column = base class path or -).
Then report: classes done, fields named vs field_XX, any class you could not do and why.

Rules: never write anywhere else; no scratch files; never write to /tmp; never use rm.
