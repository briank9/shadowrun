// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Property setter "Rotation" of a fill: takes a number (type 4) and sets the second change mark.
// NAME: XuiFill_SetPropRotation
struct Variant { int type; int val; };
struct Obj { char pad_0[0xc]; int f_c; char pad_10[0x30]; float f40; char pad_44[0x40]; unsigned flags; };
// FUNCTION: 00b742a9
long __stdcall FUN_00b742a9(void* unused, Obj* o, Variant* v)
{
    if (o && v->type == 4) {
        o->f40 = *(float*)&v->val;
        o->flags |= 2;
        return 0;
    }
    return 0x80070057;
}
