// STATUS: MATCH
struct S {
    int a;
    int b;
    S* FUN_005919d0(int v);
};

// FUNCTION: 005919d0
S* S::FUN_005919d0(int v)
{
    a = v;
    b = 0;
    return this;
}
