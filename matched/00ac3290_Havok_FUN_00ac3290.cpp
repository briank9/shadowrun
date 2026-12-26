// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 33 and returns the object.
// NAME: Havok_Obj_Init_00ac3290
struct S {
    char f_0;
    S* Havok_FUN_00ac3290();
};

// FUNCTION: 00ac3290
S* S::Havok_FUN_00ac3290()
{
    f_0 = 33;
    return this;
}
