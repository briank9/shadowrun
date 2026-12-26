// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 15 and returns the object.
// NAME: Havok_Obj_Init_00aabac0
struct S {
    char f_0;
    S* Havok_FUN_00aabac0();
};

// FUNCTION: 00aabac0
S* S::Havok_FUN_00aabac0()
{
    f_0 = 15;
    return this;
}
