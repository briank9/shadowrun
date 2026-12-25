// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 4 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_008fd340();
};

// FUNCTION: 008fd340
S* S::FUN_008fd340()
{
    f_0 += 4;
    return this;
}
