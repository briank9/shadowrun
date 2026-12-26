// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 11 and returns the object.
// NAME: Havok_Obj_Init_00aaba90
struct S {
    char f_0;
    S* Havok_FUN_00aaba90();
};

// FUNCTION: 00aaba90
S* S::Havok_FUN_00aaba90()
{
    f_0 = 11;
    return this;
}
