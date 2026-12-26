// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Adds 4 to the value at +0x00 and returns the object.
// NAME: Wwise_Value_Advance_0099ed50
struct S {
    int f_0;
    S* Wwise_FUN_0099ed50();
};

// FUNCTION: 0099ed50
S* S::Wwise_FUN_0099ed50()
{
    f_0 += 4;
    return this;
}
