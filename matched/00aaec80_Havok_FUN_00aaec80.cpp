// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 5 and returns the object.
// NAME: Havok_Obj_Init_00aaec80
struct S {
    char f_0;
    S* Havok_FUN_00aaec80();
};

// FUNCTION: 00aaec80
S* S::Havok_FUN_00aaec80()
{
    f_0 = 5;
    return this;
}
