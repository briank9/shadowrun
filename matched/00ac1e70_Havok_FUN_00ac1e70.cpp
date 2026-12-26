// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 29 and returns the object.
// NAME: Havok_Obj_Init_00ac1e70
struct S {
    char f_0;
    S* Havok_FUN_00ac1e70();
};

// FUNCTION: 00ac1e70
S* S::Havok_FUN_00ac1e70()
{
    f_0 = 29;
    return this;
}
