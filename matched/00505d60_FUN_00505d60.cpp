// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 0x30 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_00505d60();
};

// FUNCTION: 00505d60
S* S::FUN_00505d60()
{
    f_0 += 0x30;
    return this;
}
