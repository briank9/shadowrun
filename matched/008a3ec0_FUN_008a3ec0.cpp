// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 0x34 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_008a3ec0();
};

// FUNCTION: 008a3ec0
S* S::FUN_008a3ec0()
{
    f_0 += 0x34;
    return this;
}
