// STATUS: MATCH
// DOES: [Core] Clears +0x04, +0x14 of the object and +0x15 of the argument; used by Table_LoadAndApplyEntry and 1 more function.
struct Obj_ClearFlagsAndCounter_Obj {
    char pad_0[4];
    int field_4;
    char pad_8[0x14 - 8];
    char field_14;
    char field_15;
};
// FUNCTION: 00bb65e8
void __stdcall Obj_ClearFlagsAndCounter(Obj_ClearFlagsAndCounter_Obj* p)
{
    p->field_4 = 0;
    p->field_14 = 0;
    p->field_15 = 0;
}
