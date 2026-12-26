// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Adds 12 to the value at +0x00 and returns the object.
// NAME: Wwise_Value_Advance_009b3af0
struct S {
    int f_0;
    S* Wwise_FUN_009b3af0();
};

// FUNCTION: 009b3af0
S* S::Wwise_FUN_009b3af0()
{
    f_0 += 0xc;
    return this;
}
