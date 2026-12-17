// STATUS: MATCH
struct S {
    int a;
    int b;
    S& FUN_00439b80(int x);
};

// FUNCTION: 00439b80
S& S::FUN_00439b80(int x)
{
    a = x;
    b = 0;
    return *this;
}
