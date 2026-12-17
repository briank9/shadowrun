// STATUS: MATCH
struct S {
    int a;
    int b;
    S& FUN_004eb9d0(int x, int unused);
};

// FUNCTION: 004eb9d0
S& S::FUN_004eb9d0(int x, int unused)
{
    a = x;
    b = 0;
    return *this;
}
