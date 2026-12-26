// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Adds 4 to the value at +0x00 and returns the object.
// NAME: Value_Advance_00bc6540
struct S {
    int f_0;
    S* FUN_00bc6540();
};

// FUNCTION: 00bc6540
S* S::FUN_00bc6540()
{
    f_0 += 4;
    return this;
}
