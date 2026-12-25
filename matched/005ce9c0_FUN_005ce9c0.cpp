// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Clears the low 4 bits of the first 32-bit value of the object and returns the object.
struct S {
    int f_0;
    S* FUN_005ce9c0();
};

// FUNCTION: 005ce9c0
S* S::FUN_005ce9c0()
{
    f_0 &= 0xfffffff0;
    return this;
}
