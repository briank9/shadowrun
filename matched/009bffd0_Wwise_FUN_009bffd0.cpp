// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Adds 24 to the value at +0x00 and returns the object.
// NAME: Wwise_Value_Advance_009bffd0
struct S {
    int f_0;
    S* Wwise_FUN_009bffd0();
};

// FUNCTION: 009bffd0
S* S::Wwise_FUN_009bffd0()
{
    f_0 += 0x18;
    return this;
}
