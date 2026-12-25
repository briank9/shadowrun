// STATUS: MATCH
// DOES: [Containers] Adds the given value times 0x14 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int v;
    S* FUN_00953060(int n);
};

// FUNCTION: 00953060
S* S::FUN_00953060(int n)
{
    v += n * 20;
    return this;
}
