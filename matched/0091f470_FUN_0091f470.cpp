// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 0x38 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_0091f470();
};

// FUNCTION: 0091f470
S* S::FUN_0091f470()
{
    f_0 += 0x38;
    return this;
}
