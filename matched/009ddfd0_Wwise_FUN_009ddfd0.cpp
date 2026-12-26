// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Subtracts 8 from the value at +0x00 and returns the object.
// NAME: Wwise_Value_Advance_009ddfd0
struct S {
    int f_0;
    S* Wwise_FUN_009ddfd0();
};

// FUNCTION: 009ddfd0
S* S::Wwise_FUN_009ddfd0()
{
    f_0 += -0x8;
    return this;
}
