// STATUS: MATCH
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
