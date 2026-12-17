// STATUS: MATCH
struct S {
    int a;
    int b;
    S& FUN_004544a0(int x, int y);
};

// FUNCTION: 004544a0
S& S::FUN_004544a0(int x, int y)
{
    a = y;
    b = x;
    return *this;
}
