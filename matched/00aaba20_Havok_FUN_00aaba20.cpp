// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 1 and returns the object.
// NAME: Havok_Obj_Init_00aaba20
struct S {
    char f_0;
    S* Havok_FUN_00aaba20();
};

// FUNCTION: 00aaba20
S* S::Havok_FUN_00aaba20()
{
    f_0 = 1;
    return this;
}
