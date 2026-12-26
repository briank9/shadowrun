// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Adds 4 to the value at +0x00 and returns the object.
// NAME: Wwise_Value_Advance_00996970
struct S {
    int f_0;
    S* Wwise_FUN_00996970();
};

// FUNCTION: 00996970
S* S::Wwise_FUN_00996970()
{
    f_0 += 4;
    return this;
}
