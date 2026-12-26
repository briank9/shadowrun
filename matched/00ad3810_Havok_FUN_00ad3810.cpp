// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Clears +0x00, +0x04, +0x08 and +0x0c of the object and returns the object.
// NAME: Havok_Obj_Clear_00ad3810
struct S {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    S* Havok_FUN_00ad3810();
};

// FUNCTION: 00ad3810
S* S::Havok_FUN_00ad3810()
{
    f_0 = 0;
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    return this;
}
