// STATUS: MATCH (automatch: template stores)
// DOES: [Lights] Sets the 32-bit value at offset 0 of the object to -1 and returns the object.
struct S {
    int f_0;
    S* FUN_007a5e30();
};

// FUNCTION: 007a5e30
S* S::FUN_007a5e30()
{
    f_0 = 0xffffffff;
    return this;
}
