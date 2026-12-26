// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Adds 12 to the value at +0x00 and returns the object.
// NAME: Wwise_Value_Advance_009a0a50
struct S {
    int f_0;
    S* Wwise_FUN_009a0a50();
};

// FUNCTION: 009a0a50
S* S::Wwise_FUN_009a0a50()
{
    f_0 += 0xc;
    return this;
}
