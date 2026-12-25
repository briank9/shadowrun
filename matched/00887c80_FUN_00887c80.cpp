// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 8 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_00887c80();
};

// FUNCTION: 00887c80
S* S::FUN_00887c80()
{
    f_0 += 8;
    return this;
}
