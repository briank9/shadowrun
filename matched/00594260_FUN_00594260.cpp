// STATUS: MATCH (automatch: template stores)
// DOES: [AI] Sets the 16-bit value at offset 0 of the object to zero and returns the object.
struct S {
    short f_0;
    S* FUN_00594260();
};

// FUNCTION: 00594260
S* S::FUN_00594260()
{
    f_0 = 0;
    return this;
}
