// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Subtracts 4 from the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_009735a0();
};

// FUNCTION: 009735a0
S* S::FUN_009735a0()
{
    f_0 += -0x4;
    return this;
}
