// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 12 and returns the object.
// NAME: Havok_Obj_Init_00ad0850
struct S {
    char f_0;
    S* Havok_FUN_00ad0850();
};

// FUNCTION: 00ad0850
S* S::Havok_FUN_00ad0850()
{
    f_0 = 12;
    return this;
}
