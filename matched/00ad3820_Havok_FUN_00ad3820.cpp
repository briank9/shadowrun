// STATUS: MATCH (automatch: template stores)
// DOES: [Physics] Clears +0x00 and +0x04 of the object and returns the object.
// NAME: Havok_Obj_Clear_00ad3820
struct S {
    int f_0;
    short f_4;
    S* Havok_FUN_00ad3820();
};

// FUNCTION: 00ad3820
S* S::Havok_FUN_00ad3820()
{
    f_0 = 0;
    f_4 = 0;
    return this;
}
