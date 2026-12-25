// STATUS: MATCH
// DOES: [Containers] Adds the given value times 0xc to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int v;
    S* FUN_00838510(int n);
};

// FUNCTION: 00838510
S* S::FUN_00838510(int n)
{
    v += n * 12;
    return this;
}
