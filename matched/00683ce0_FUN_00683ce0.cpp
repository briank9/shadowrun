// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 0xa0 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_00683ce0();
};

// FUNCTION: 00683ce0
S* S::FUN_00683ce0()
{
    f_0 += 0xa0;
    return this;
}
