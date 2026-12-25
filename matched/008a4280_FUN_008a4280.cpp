// STATUS: MATCH (returns this)
// DOES: [Containers] Moves an iterator over 24-byte entries on by the given number of entries and returns it.
struct S {
    int f_0;
    S* FUN_008a4280(int n);
};

// FUNCTION: 008a4280
S* S::FUN_008a4280(int n)
{
    f_0 += n * 24;
    return this;
}
