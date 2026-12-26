// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 16, clears +0x04, sets +0x08 to 1024 and returns the object.
// NAME: Havok_Obj_Init_00ad9b10
struct S {
    int f_0;
    int f_4;
    int f_8;
    S* Havok_FUN_00ad9b10();
};

// FUNCTION: 00ad9b10
S* S::Havok_FUN_00ad9b10()
{
    f_0 = 0x10;
    f_4 = 0;
    f_8 = 0x400;
    return this;
}
