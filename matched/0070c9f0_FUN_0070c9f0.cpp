// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the byte at offset 0 of the object to 2 and returns the object.
struct S {
    char f_0;
    S* FUN_0070c9f0();
};

// FUNCTION: 0070c9f0
S* S::FUN_0070c9f0()
{
    f_0 = 2;
    return this;
}
