// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 8 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_00683b90();
};

// FUNCTION: 00683b90
S* S::FUN_00683b90()
{
    f_0 += 8;
    return this;
}
