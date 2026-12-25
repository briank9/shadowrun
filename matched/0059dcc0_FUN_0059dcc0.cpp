// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 0x10 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_0059dcc0();
};

// FUNCTION: 0059dcc0
S* S::FUN_0059dcc0()
{
    f_0 += 0x10;
    return this;
}
