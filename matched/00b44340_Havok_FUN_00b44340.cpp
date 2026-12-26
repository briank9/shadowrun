// STATUS: MATCH (automatch: template stores)
// DOES: [Animation] Clears +0x0c and returns the object.
// NAME: Havok_Obj_Clear_00b44340
struct S {
    char pad_0[0xc];
    int f_c;
    S* Havok_FUN_00b44340();
};

// FUNCTION: 00b44340
S* S::Havok_FUN_00b44340()
{
    f_c = 0;
    return this;
}
