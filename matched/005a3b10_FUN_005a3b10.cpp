// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 0x2c to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_005a3b10();
};

// FUNCTION: 005a3b10
S* S::FUN_005a3b10()
{
    f_0 += 0x2c;
    return this;
}
