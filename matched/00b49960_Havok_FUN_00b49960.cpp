// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Clears +0x00, +0x08, +0x0c and +0x04 of the object and returns the object.
// NAME: Havok_Obj_Clear_00b49960
struct S {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    S* Havok_FUN_00b49960();
};

// FUNCTION: 00b49960
S* S::Havok_FUN_00b49960()
{
    f_0 = 0;
    f_8 = 0;
    f_c = 0;
    f_4 = 0;
    return this;
}
