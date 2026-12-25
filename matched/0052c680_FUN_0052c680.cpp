// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 8 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_0052c680();
};

// FUNCTION: 0052c680
S* S::FUN_0052c680()
{
    f_0 += 8;
    return this;
}
