// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Subtracts 0x150 from the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_00442680();
};

// FUNCTION: 00442680
S* S::FUN_00442680()
{
    f_0 += 0xfffffeb0;
    return this;
}
