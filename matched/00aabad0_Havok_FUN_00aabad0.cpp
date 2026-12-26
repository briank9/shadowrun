// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 16 and returns the object.
// NAME: Havok_Obj_Init_00aabad0
struct S {
    char f_0;
    S* Havok_FUN_00aabad0();
};

// FUNCTION: 00aabad0
S* S::Havok_FUN_00aabad0()
{
    f_0 = 16;
    return this;
}
