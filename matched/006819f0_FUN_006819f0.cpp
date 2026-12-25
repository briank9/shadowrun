// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 0x58 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_006819f0();
};

// FUNCTION: 006819f0
S* S::FUN_006819f0()
{
    f_0 += 0x58;
    return this;
}
