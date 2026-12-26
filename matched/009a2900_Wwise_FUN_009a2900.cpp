// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Adds 20 to the value at +0x00 and returns the object.
// NAME: Wwise_Value_Advance_009a2900
struct S {
    int f_0;
    S* Wwise_FUN_009a2900();
};

// FUNCTION: 009a2900
S* S::Wwise_FUN_009a2900()
{
    f_0 += 0x14;
    return this;
}
