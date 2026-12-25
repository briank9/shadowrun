// STATUS: MATCH (add arg to field, return this)
// DOES: [Shared] Adds the given value to the 32-bit value at offset 4 of the object and returns the object.
struct S {
    int pad_0;
    int f_4;
    S* FUN_00492a40(int d);
};

// FUNCTION: 00492a40
S* S::FUN_00492a40(int d)
{
    f_4 += d;
    return this;
}
