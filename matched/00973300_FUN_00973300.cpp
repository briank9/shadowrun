// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 4 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_00973300();
};

// FUNCTION: 00973300
S* S::FUN_00973300()
{
    f_0 += 4;
    return this;
}
