// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 26 and returns the object.
// NAME: Havok_Obj_Init_00ab3c70
struct S {
    char f_0;
    S* Havok_FUN_00ab3c70();
};

// FUNCTION: 00ab3c70
S* S::Havok_FUN_00ab3c70()
{
    f_0 = 26;
    return this;
}
