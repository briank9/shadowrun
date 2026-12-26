// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 4 and returns the object.
// NAME: Havok_Obj_Init_00ab3c20
struct S {
    char f_0;
    S* Havok_FUN_00ab3c20();
};

// FUNCTION: 00ab3c20
S* S::Havok_FUN_00ab3c20()
{
    f_0 = 4;
    return this;
}
