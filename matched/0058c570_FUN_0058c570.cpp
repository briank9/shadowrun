// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 4 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_0058c570();
};

// FUNCTION: 0058c570
S* S::FUN_0058c570()
{
    f_0 += 4;
    return this;
}
