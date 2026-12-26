// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Clears +0x20 and +0x24 of the object and returns the object.
// NAME: Havok_Obj_Clear_00a833f0
struct S {
    char pad_0[0x20];
    int f_20;
    int f_24;
    S* Havok_FUN_00a833f0();
};

// FUNCTION: 00a833f0
S* S::Havok_FUN_00a833f0()
{
    f_20 = 0;
    f_24 = 0;
    return this;
}
