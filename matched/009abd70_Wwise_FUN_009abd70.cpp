// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Adds 8 to the value at +0x00 and returns the object.
// NAME: Wwise_Value_Advance_009abd70
struct S {
    int f_0;
    S* Wwise_FUN_009abd70();
};

// FUNCTION: 009abd70
S* S::Wwise_FUN_009abd70()
{
    f_0 += 8;
    return this;
}
