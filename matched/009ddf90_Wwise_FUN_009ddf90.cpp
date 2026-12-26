// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Adds 4 to the value at +0x00 and returns the object.
// NAME: Wwise_Value_Advance_009ddf90
struct S {
    int f_0;
    S* Wwise_FUN_009ddf90();
};

// FUNCTION: 009ddf90
S* S::Wwise_FUN_009ddf90()
{
    f_0 += 4;
    return this;
}
