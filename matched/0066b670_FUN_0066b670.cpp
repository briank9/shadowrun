// STATUS: MATCH (automatch: template stores)
// DOES: [Network] Sets the 32-bit value at offset 0 of the object to 0x12 and returns the object.
struct S {
    int f_0;
    S* FUN_0066b670();
};

// FUNCTION: 0066b670
S* S::FUN_0066b670()
{
    f_0 = 0x12;
    return this;
}
