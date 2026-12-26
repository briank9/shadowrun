// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Clears +0x00 and +0x04 of the object and returns the object.
// NAME: Havok_Obj_Clear_00a49fd0
struct S {
    int f_0;
    int f_4;
    S* Havok_FUN_00a49fd0();
};

// FUNCTION: 00a49fd0
S* S::Havok_FUN_00a49fd0()
{
    f_0 = 0;
    f_4 = 0;
    return this;
}
