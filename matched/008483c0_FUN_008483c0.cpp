// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 0x30 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_008483c0();
};

// FUNCTION: 008483c0
S* S::FUN_008483c0()
{
    f_0 += 0x30;
    return this;
}
