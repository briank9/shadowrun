// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Clears +0x00, +0x04 and +0x08 of the object and returns the object.
// NAME: Wwise_Obj_Clear_009b6e60
struct S {
    int f_0;
    int f_4;
    int f_8;
    S* Wwise_FUN_009b6e60();
};

// FUNCTION: 009b6e60
S* S::Wwise_FUN_009b6e60()
{
    f_0 = 0;
    f_4 = 0;
    f_8 = 0;
    return this;
}
