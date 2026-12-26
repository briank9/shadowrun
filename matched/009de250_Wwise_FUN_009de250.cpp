// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Adds 8 to the value at +0x00 and returns the object.
// NAME: Wwise_Value_Advance_009de250
struct S {
    int f_0;
    S* Wwise_FUN_009de250();
};

// FUNCTION: 009de250
S* S::Wwise_FUN_009de250()
{
    f_0 += 8;
    return this;
}
