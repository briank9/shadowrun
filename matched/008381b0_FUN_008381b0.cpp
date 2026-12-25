// STATUS: MATCH
// DOES: [Containers] Adds the given value times 0xc to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int v;
    S* FUN_008381b0(int n);
};

// FUNCTION: 008381b0
S* S::FUN_008381b0(int n)
{
    v += n * 12;
    return this;
}
