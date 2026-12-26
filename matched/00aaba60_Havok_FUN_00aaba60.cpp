// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 8 and returns the object.
// NAME: Havok_Obj_Init_00aaba60
struct S {
    char f_0;
    S* Havok_FUN_00aaba60();
};

// FUNCTION: 00aaba60
S* S::Havok_FUN_00aaba60()
{
    f_0 = 8;
    return this;
}
