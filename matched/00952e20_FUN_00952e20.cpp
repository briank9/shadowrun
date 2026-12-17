// STATUS: MATCH
struct S {
    int v;
    S* FUN_00952e20(int n);
};

// FUNCTION: 00952e20
S* S::FUN_00952e20(int n)
{
    v += n * 20;
    return this;
}
