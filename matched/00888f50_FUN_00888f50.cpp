// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 8 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_00888f50();
};

// FUNCTION: 00888f50
S* S::FUN_00888f50()
{
    f_0 += 8;
    return this;
}
