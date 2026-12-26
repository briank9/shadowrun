// STATUS: MATCH (100.0% byte-identical, 55 bytes)
// FUNCTION: 0x00b74382
// FLAGS: /O1 /Gy
// DOES: [UI] Property setter "TransformVersion" of a fill: takes a number (type 3), stores it in the marks and sets the second change mark.
// NAME: XuiFill_SetPropTransformVersion

struct Obj { char pad[0x84]; unsigned int flags; };
struct Arg { int kind; unsigned int val; };
// FUNCTION: 00b74382
long __stdcall FUN_00b74382(void* unused, Obj* o, const Arg* a) {
    if (!o || a->kind != 3) return (long)0x80070057;
    o->flags = (o->flags & 0xfffffcffu) | (a->val << 8) | 2;
    return 0;
}
