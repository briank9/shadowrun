// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 22 and returns the object.
// NAME: Havok_Obj_Init_00ac6b90
struct S {
    char f_0;
    S* Havok_FUN_00ac6b90();
};

// FUNCTION: 00ac6b90
S* S::Havok_FUN_00ac6b90()
{
    f_0 = 22;
    return this;
}
