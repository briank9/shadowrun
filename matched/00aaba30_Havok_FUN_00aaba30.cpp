// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 2 and returns the object.
// NAME: Havok_Obj_Init_00aaba30
struct S {
    char f_0;
    S* Havok_FUN_00aaba30();
};

// FUNCTION: 00aaba30
S* S::Havok_FUN_00aaba30()
{
    f_0 = 2;
    return this;
}
