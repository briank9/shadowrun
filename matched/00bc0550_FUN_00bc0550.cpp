// STATUS: MATCH (automatch: template stores)
// DOES: [Rendering] Subtracts 4 from the value at +0x00 and returns the object.
// NAME: Value_Advance_00bc0550
struct S {
    int f_0;
    S* FUN_00bc0550();
};

// FUNCTION: 00bc0550
S* S::FUN_00bc0550()
{
    f_0 += -0x4;
    return this;
}
