// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 3 and returns the object.
// NAME: Havok_Obj_Init_00ad0860
struct S {
    char f_0;
    S* Havok_FUN_00ad0860();
};

// FUNCTION: 00ad0860
S* S::Havok_FUN_00ad0860()
{
    f_0 = 3;
    return this;
}
