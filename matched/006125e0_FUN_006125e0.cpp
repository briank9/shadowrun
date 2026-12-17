// STATUS: MATCH
struct S {
    int a;
    int b;
    S* FUN_006125e0(int v);
};

// FUNCTION: 006125e0
S* S::FUN_006125e0(int v)
{
    a = v;
    b = 0;
    return this;
}
