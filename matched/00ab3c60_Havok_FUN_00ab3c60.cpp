// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 25 and returns the object.
// NAME: Havok_Obj_Init_00ab3c60
struct S {
    char f_0;
    S* Havok_FUN_00ab3c60();
};

// FUNCTION: 00ab3c60
S* S::Havok_FUN_00ab3c60()
{
    f_0 = 25;
    return this;
}
