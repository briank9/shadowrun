// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 0x150 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_00442600();
};

// FUNCTION: 00442600
S* S::FUN_00442600()
{
    f_0 += 0x150;
    return this;
}
