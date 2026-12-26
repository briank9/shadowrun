// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Sets +0x00 of the object to 17 and returns the object.
// NAME: Havok_Obj_Init_00ac4440
struct S {
    char f_0;
    S* Havok_FUN_00ac4440();
};

// FUNCTION: 00ac4440
S* S::Havok_FUN_00ac4440()
{
    f_0 = 17;
    return this;
}
