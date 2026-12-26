// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Adds 8 to the value at +0x00 and returns the object.
// NAME: Wwise_Value_Advance_00992770
struct S {
    int f_0;
    S* Wwise_FUN_00992770();
};

// FUNCTION: 00992770
S* S::Wwise_FUN_00992770()
{
    f_0 += 8;
    return this;
}
