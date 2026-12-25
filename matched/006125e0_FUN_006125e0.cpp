// STATUS: MATCH
// DOES: [Shared] Stores the given value at offset 0 of the object, sets the 32-bit value at offset 4 of the object to zero and returns the object.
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
