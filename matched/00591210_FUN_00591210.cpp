// STATUS: MATCH
struct S {
    int a;
    int b;
    S* FUN_00591210(int v);
};

// FUNCTION: 00591210
S* S::FUN_00591210(int v)
{
    a = v;
    b = 0;
    return this;
}
