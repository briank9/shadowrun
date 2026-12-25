// STATUS: MATCH
// DOES: [Objects] Stores the given value at offset 0 of the object, sets the 32-bit value at offset 4 of the object to zero and returns the object.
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
