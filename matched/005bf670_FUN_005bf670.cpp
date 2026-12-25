// STATUS: MATCH
// DOES: [Containers] Moves an iterator over 4-byte entries back by a given number of entries and returns it.
// *this (dword at +0) -= 4 * n; returns this.
struct S {
    int v;
    S* Sub4(int n);
};

// FUNCTION: 005bf670
S* S::Sub4(int n)
{
    v += -n * 4;
    return this;
}
