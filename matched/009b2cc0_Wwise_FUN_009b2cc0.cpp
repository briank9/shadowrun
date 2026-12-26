// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Clears +0x00 and returns the object.
// NAME: Wwise_Obj_Clear_009b2cc0
struct S {
    short f_0;
    S* Wwise_FUN_009b2cc0();
};

// FUNCTION: 009b2cc0
S* S::Wwise_FUN_009b2cc0()
{
    f_0 = 0;
    return this;
}
