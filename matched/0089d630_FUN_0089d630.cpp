// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 4 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_0089d630();
};

// FUNCTION: 0089d630
S* S::FUN_0089d630()
{
    f_0 += 4;
    return this;
}
