// STATUS: MATCH
// DOES: [Containers] Adds the given value times 0x34 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_008a37e0(int n);
};

// FUNCTION: 008a37e0
S* S::FUN_008a37e0(int n)
{
    f_0 += n * 0x34;
    return this;
}
