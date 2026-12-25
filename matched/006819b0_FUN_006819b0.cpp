// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 8 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_006819b0();
};

// FUNCTION: 006819b0
S* S::FUN_006819b0()
{
    f_0 += 8;
    return this;
}
