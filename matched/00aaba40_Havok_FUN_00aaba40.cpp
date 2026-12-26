// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 6 and returns the object.
// NAME: Havok_Obj_Init_00aaba40
struct S {
    char f_0;
    S* Havok_FUN_00aaba40();
};

// FUNCTION: 00aaba40
S* S::Havok_FUN_00aaba40()
{
    f_0 = 6;
    return this;
}
