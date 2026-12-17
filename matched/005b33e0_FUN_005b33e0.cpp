// STATUS: MATCH
// *this (dword at +0) -= 4 * n; returns this.
struct S {
    int v;
    S* Sub4(int n);
};

// FUNCTION: 005b33e0
S* S::Sub4(int n)
{
    v += -n * 4;
    return this;
}
