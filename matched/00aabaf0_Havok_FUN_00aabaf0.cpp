// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 19 and returns the object.
// NAME: Havok_Obj_Init_00aabaf0
struct S {
    char f_0;
    S* Havok_FUN_00aabaf0();
};

// FUNCTION: 00aabaf0
S* S::Havok_FUN_00aabaf0()
{
    f_0 = 19;
    return this;
}
