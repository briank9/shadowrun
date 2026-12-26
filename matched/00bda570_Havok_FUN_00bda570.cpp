// STATUS: MATCH (automatch: template stores)
// DOES: [Animation] Clears +0x00, +0x04, +0x08, +0x0c and +0x10 of the object and returns the object.
// NAME: Havok_Obj_Clear_00bda570
struct S {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    S* Havok_FUN_00bda570();
};

// FUNCTION: 00bda570
S* S::Havok_FUN_00bda570()
{
    f_0 = 0;
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    f_10 = 0;
    return this;
}
