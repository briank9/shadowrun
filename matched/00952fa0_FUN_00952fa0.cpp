// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 0x14 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_00952fa0();
};

// FUNCTION: 00952fa0
S* S::FUN_00952fa0()
{
    f_0 += 0x14;
    return this;
}
