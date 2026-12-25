// STATUS: MATCH
// DOES: [Containers] Moves an iterator over 40-byte entries back by the given number of entries and returns it.
struct S {
    int v;
    S* FUN_00462060(int i);
};

// FUNCTION: 00462060
S* S::FUN_00462060(int i)
{
    v += i * -40;
    return this;
}
