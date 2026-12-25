// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 0xa0 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_00681a30();
};

// FUNCTION: 00681a30
S* S::FUN_00681a30()
{
    f_0 += 0xa0;
    return this;
}
