// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Clears +0x30 and returns the object.
// NAME: Havok_Obj_Clear_00bdc4c0
struct S {
    char pad_0[0x30];
    int f_30;
    S* Havok_FUN_00bdc4c0();
};

// FUNCTION: 00bdc4c0
S* S::Havok_FUN_00bdc4c0()
{
    f_30 = 0;
    return this;
}
