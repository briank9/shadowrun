// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 32 and returns the object.
// NAME: Havok_Obj_Init_00ac3280
struct S {
    char f_0;
    S* Havok_FUN_00ac3280();
};

// FUNCTION: 00ac3280
S* S::Havok_FUN_00ac3280()
{
    f_0 = 32;
    return this;
}
