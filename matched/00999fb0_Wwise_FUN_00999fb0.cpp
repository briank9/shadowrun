// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Adds 40 to the value at +0x00 and returns the object.
// NAME: Wwise_Value_Advance_00999fb0
struct S {
    int f_0;
    S* Wwise_FUN_00999fb0();
};

// FUNCTION: 00999fb0
S* S::Wwise_FUN_00999fb0()
{
    f_0 += 0x28;
    return this;
}
