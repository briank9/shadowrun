// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 7 and returns the object.
// NAME: Havok_Obj_Init_00aaba50
struct S {
    char f_0;
    S* Havok_FUN_00aaba50();
};

// FUNCTION: 00aaba50
S* S::Havok_FUN_00aaba50()
{
    f_0 = 7;
    return this;
}
