// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 4 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_007341a0();
};

// FUNCTION: 007341a0
S* S::FUN_007341a0()
{
    f_0 += 4;
    return this;
}
