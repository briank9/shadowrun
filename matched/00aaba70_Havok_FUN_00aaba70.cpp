// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 9 and returns the object.
// NAME: Havok_Obj_Init_00aaba70
struct S {
    char f_0;
    S* Havok_FUN_00aaba70();
};

// FUNCTION: 00aaba70
S* S::Havok_FUN_00aaba70()
{
    f_0 = 9;
    return this;
}
