// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 18 and returns the object.
// NAME: Havok_Obj_Init_00aabae0
struct S {
    char f_0;
    S* Havok_FUN_00aabae0();
};

// FUNCTION: 00aabae0
S* S::Havok_FUN_00aabae0()
{
    f_0 = 18;
    return this;
}
