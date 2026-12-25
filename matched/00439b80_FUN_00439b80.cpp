// STATUS: MATCH
// DOES: [Core] Stores the given value at offset 0 of the object, sets the 32-bit value at offset 4 of the object to zero and returns the object.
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
