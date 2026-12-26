// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Adds 8 to the value at +0x00 and returns the object.
// NAME: Wwise_Value_Advance_00996a70
struct S {
    int f_0;
    S* Wwise_FUN_00996a70();
};

// FUNCTION: 00996a70
S* S::Wwise_FUN_00996a70()
{
    f_0 += 8;
    return this;
}
