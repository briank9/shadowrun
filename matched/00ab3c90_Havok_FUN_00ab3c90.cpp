// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 28 and returns the object.
// NAME: Havok_Obj_Init_00ab3c90
struct S {
    char f_0;
    S* Havok_FUN_00ab3c90();
};

// FUNCTION: 00ab3c90
S* S::Havok_FUN_00ab3c90()
{
    f_0 = 28;
    return this;
}
