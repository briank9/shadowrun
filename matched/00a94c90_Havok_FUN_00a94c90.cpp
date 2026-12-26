// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Clears +0x02 and returns the object.
// NAME: Havok_Obj_Clear_00a94c90
struct S {
    char pad_0[0x2];
    short f_2;
    S* Havok_FUN_00a94c90();
};

// FUNCTION: 00a94c90
S* S::Havok_FUN_00a94c90()
{
    f_2 = 0;
    return this;
}
