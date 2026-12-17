// STATUS: MATCH
struct S {
    int v;
    S* FUN_00672520(int n);
};

// FUNCTION: 00672520
S* S::FUN_00672520(int n)
{
    v += n * 20;
    return this;
}
