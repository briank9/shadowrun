// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 0x20 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_00771f30();
};

// FUNCTION: 00771f30
S* S::FUN_00771f30()
{
    f_0 += 0x20;
    return this;
}
