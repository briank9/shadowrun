// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Adds 8 to the value at +0x00 and returns the object.
// NAME: Wwise_Value_Advance_009c55e0
struct S {
    int f_0;
    S* Wwise_FUN_009c55e0();
};

// FUNCTION: 009c55e0
S* S::Wwise_FUN_009c55e0()
{
    f_0 += 8;
    return this;
}
