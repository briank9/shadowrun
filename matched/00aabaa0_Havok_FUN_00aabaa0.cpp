// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 13 and returns the object.
// NAME: Havok_Obj_Init_00aabaa0
struct S {
    char f_0;
    S* Havok_FUN_00aabaa0();
};

// FUNCTION: 00aabaa0
S* S::Havok_FUN_00aabaa0()
{
    f_0 = 13;
    return this;
}
