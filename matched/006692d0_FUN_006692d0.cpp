// STATUS: MATCH (automatch: template stores)
// DOES: [Network] Sets the 32-bit value at offset 4 of the object to 0x80000000, sets the 32-bit value at offset 0 of the object to zero and returns the object.
struct S {
    int f_0;
    int f_4;
    S* FUN_006692d0();
};

// FUNCTION: 006692d0
S* S::FUN_006692d0()
{
    f_4 = 0x80000000;
    f_0 = 0;
    return this;
}
