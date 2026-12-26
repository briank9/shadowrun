// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Adds 4 to the value at +0x00 and returns the object.
// NAME: Wwise_Value_Advance_0099eb80
struct S {
    int f_0;
    S* Wwise_FUN_0099eb80();
};

// FUNCTION: 0099eb80
S* S::Wwise_FUN_0099eb80()
{
    f_0 += 4;
    return this;
}
