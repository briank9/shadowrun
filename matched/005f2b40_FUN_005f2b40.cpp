// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 0x28 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_005f2b40();
};

// FUNCTION: 005f2b40
S* S::FUN_005f2b40()
{
    f_0 += 0x28;
    return this;
}
