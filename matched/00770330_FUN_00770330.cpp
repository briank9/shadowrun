// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 0x20 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_00770330();
};

// FUNCTION: 00770330
S* S::FUN_00770330()
{
    f_0 += 0x20;
    return this;
}
