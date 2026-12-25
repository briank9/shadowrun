// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 0xc to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_00838110();
};

// FUNCTION: 00838110
S* S::FUN_00838110()
{
    f_0 += 0xc;
    return this;
}
