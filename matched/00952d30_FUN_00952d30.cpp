// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 0x14 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_00952d30();
};

// FUNCTION: 00952d30
S* S::FUN_00952d30()
{
    f_0 += 0x14;
    return this;
}
