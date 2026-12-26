// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Adds 16 to the value at +0x00 and returns the object.
// NAME: Wwise_Value_Advance_0099c880
struct S {
    int f_0;
    S* Wwise_FUN_0099c880();
};

// FUNCTION: 0099c880
S* S::Wwise_FUN_0099c880()
{
    f_0 += 0x10;
    return this;
}
