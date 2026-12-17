// STATUS: MATCH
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
