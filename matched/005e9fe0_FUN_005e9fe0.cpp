// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Subtracts 4 from the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_005e9fe0();
};

// FUNCTION: 005e9fe0
S* S::FUN_005e9fe0()
{
    f_0 += -0x4;
    return this;
}
