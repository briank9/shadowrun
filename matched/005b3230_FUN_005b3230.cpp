// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 4 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_005b3230();
};

// FUNCTION: 005b3230
S* S::FUN_005b3230()
{
    f_0 += 4;
    return this;
}
