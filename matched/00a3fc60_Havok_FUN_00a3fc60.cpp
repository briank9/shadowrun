// STATUS: MATCH (automatch: template stores)
// DOES: [Animation] Clears +0x08 and returns the object.
// NAME: Havok_Obj_Clear_00a3fc60
struct S {
    char pad_0[0x8];
    char f_8;
    S* Havok_FUN_00a3fc60();
};

// FUNCTION: 00a3fc60
S* S::Havok_FUN_00a3fc60()
{
    f_8 = 0;
    return this;
}
