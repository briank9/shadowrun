// STATUS: MATCH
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
