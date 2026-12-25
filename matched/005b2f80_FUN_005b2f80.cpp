// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Subtracts 4 from the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_005b2f80();
};

// FUNCTION: 005b2f80
S* S::FUN_005b2f80()
{
    f_0 += -0x4;
    return this;
}
