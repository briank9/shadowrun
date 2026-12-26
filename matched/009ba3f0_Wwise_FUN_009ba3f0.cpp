// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Adds 28 to the value at +0x00 and returns the object.
// NAME: Wwise_Value_Advance_009ba3f0
struct S {
    int f_0;
    S* Wwise_FUN_009ba3f0();
};

// FUNCTION: 009ba3f0
S* S::Wwise_FUN_009ba3f0()
{
    f_0 += 0x1c;
    return this;
}
