// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Clears +0x00 and +0x04 of the object and returns the object.
// NAME: Wwise_Obj_Clear_009a9440
struct S {
    int f_0;
    int f_4;
    S* Wwise_FUN_009a9440();
};

// FUNCTION: 009a9440
S* S::Wwise_FUN_009a9440()
{
    f_0 = 0;
    f_4 = 0;
    return this;
}
