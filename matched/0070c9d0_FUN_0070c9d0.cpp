// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the byte at offset 0 of the object to zero and returns the object.
struct S {
    char f_0;
    S* FUN_0070c9d0();
};

// FUNCTION: 0070c9d0
S* S::FUN_0070c9d0()
{
    f_0 = 0;
    return this;
}
