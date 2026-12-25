// STATUS: MATCH
// DOES: [Shared] Stores the given value at offset 0 of the object, sets the 32-bit value at offset 4 of the object to zero and returns the object.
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
