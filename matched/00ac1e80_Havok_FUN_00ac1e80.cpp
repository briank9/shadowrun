// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 30 and returns the object.
// NAME: Havok_Obj_Init_00ac1e80
struct S {
    char f_0;
    S* Havok_FUN_00ac1e80();
};

// FUNCTION: 00ac1e80
S* S::Havok_FUN_00ac1e80()
{
    f_0 = 30;
    return this;
}
