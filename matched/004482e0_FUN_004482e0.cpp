// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 0x18 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_004482e0();
};

// FUNCTION: 004482e0
S* S::FUN_004482e0()
{
    f_0 += 0x18;
    return this;
}
