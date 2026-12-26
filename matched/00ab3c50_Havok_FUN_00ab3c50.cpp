// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 24 and returns the object.
// NAME: Havok_Obj_Init_00ab3c50
struct S {
    char f_0;
    S* Havok_FUN_00ab3c50();
};

// FUNCTION: 00ab3c50
S* S::Havok_FUN_00ab3c50()
{
    f_0 = 24;
    return this;
}
