// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 10 and returns the object.
// NAME: Havok_Obj_Init_00aaba80
struct S {
    char f_0;
    S* Havok_FUN_00aaba80();
};

// FUNCTION: 00aaba80
S* S::Havok_FUN_00aaba80()
{
    f_0 = 10;
    return this;
}
