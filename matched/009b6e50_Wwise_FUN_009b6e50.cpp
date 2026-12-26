// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Clears +0x00 and +0x04 of the object and returns the object.
// NAME: Wwise_Obj_Clear_009b6e50
struct S {
    int f_0;
    int f_4;
    S* Wwise_FUN_009b6e50();
};

// FUNCTION: 009b6e50
S* S::Wwise_FUN_009b6e50()
{
    f_0 = 0;
    f_4 = 0;
    return this;
}
