// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Adds 4 to the value at +0x00 and returns the object.
// NAME: Wwise_Value_Advance_009c5680
struct S {
    int f_0;
    S* Wwise_FUN_009c5680();
};

// FUNCTION: 009c5680
S* S::Wwise_FUN_009c5680()
{
    f_0 += 4;
    return this;
}
