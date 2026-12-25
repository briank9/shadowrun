// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 8 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_006f4fd0();
};

// FUNCTION: 006f4fd0
S* S::FUN_006f4fd0()
{
    f_0 += 8;
    return this;
}
