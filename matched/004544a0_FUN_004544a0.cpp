// STATUS: MATCH
// DOES: [Core] Stores the given values at offsets 0 and 4 of the object and returns the object.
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
