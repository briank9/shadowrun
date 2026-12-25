// STATUS: MATCH
// DOES: [Shared] Stores the given value at offset 0 of the object, sets the 32-bit value at offset 4 of the object to zero and returns the object.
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
