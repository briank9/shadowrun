// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the 32-bit value at offset 0 of the object to 0x16 and returns the object.
struct S {
    int f_0;
    S* FUN_004106a0();
};

// FUNCTION: 004106a0
S* S::FUN_004106a0()
{
    f_0 = 0x16;
    return this;
}
