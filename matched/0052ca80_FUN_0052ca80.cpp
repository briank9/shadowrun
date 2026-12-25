// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 8 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_0052ca80();
};

// FUNCTION: 0052ca80
S* S::FUN_0052ca80()
{
    f_0 += 8;
    return this;
}
