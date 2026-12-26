// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 27 and returns the object.
// NAME: Havok_Obj_Init_00ab3c80
struct S {
    char f_0;
    S* Havok_FUN_00ab3c80();
};

// FUNCTION: 00ab3c80
S* S::Havok_FUN_00ab3c80()
{
    f_0 = 27;
    return this;
}
