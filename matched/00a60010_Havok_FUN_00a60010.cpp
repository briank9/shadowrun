// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Clears +0x40 and +0x44 of the object and returns the object.
// NAME: Havok_Obj_Clear_00a60010
struct S {
    char pad_0[0x40];
    int f_40;
    int f_44;
    S* Havok_FUN_00a60010();
};

// FUNCTION: 00a60010
S* S::Havok_FUN_00a60010()
{
    f_40 = 0;
    f_44 = 0;
    return this;
}
