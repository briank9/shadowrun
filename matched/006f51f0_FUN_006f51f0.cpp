// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Subtracts 8 from the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_006f51f0();
};

// FUNCTION: 006f51f0
S* S::FUN_006f51f0()
{
    f_0 += -0x8;
    return this;
}
