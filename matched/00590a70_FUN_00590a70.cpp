// STATUS: MATCH
struct S {
    int a;
    int b;
    S* FUN_00590a70(int v);
};

// FUNCTION: 00590a70
S* S::FUN_00590a70(int v)
{
    a = v;
    b = 0;
    return this;
}
