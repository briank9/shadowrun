// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Clears +0x10 and returns the object.
// NAME: Havok_Obj_Clear_00a82780
struct S {
    char pad_0[0x10];
    int f_10;
    S* Havok_FUN_00a82780();
};

// FUNCTION: 00a82780
S* S::Havok_FUN_00a82780()
{
    f_10 = 0;
    return this;
}
