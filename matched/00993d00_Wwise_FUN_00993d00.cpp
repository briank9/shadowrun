// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Adds 28 to the value at +0x00 and returns the object.
// NAME: Wwise_Value_Advance_00993d00
struct S {
    int f_0;
    S* Wwise_FUN_00993d00();
};

// FUNCTION: 00993d00
S* S::Wwise_FUN_00993d00()
{
    f_0 += 0x1c;
    return this;
}
