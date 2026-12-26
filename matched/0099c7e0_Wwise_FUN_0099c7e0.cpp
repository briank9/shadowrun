// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Adds 8 to the value at +0x00 and returns the object.
// NAME: Wwise_Value_Advance_0099c7e0
struct S {
    int f_0;
    S* Wwise_FUN_0099c7e0();
};

// FUNCTION: 0099c7e0
S* S::Wwise_FUN_0099c7e0()
{
    f_0 += 8;
    return this;
}
