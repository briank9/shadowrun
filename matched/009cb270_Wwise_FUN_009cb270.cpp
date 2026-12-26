// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Adds 12 to the value at +0x00 and returns the object.
// NAME: Wwise_Value_Advance_009cb270
struct S {
    int f_0;
    S* Wwise_FUN_009cb270();
};

// FUNCTION: 009cb270
S* S::Wwise_FUN_009cb270()
{
    f_0 += 0xc;
    return this;
}
