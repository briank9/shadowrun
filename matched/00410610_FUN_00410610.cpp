// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 0 of the object to 0xa and returns the object.
struct S {
    int f_0;
    S* FUN_00410610();
};

// FUNCTION: 00410610
S* S::FUN_00410610()
{
    f_0 = 0xa;
    return this;
}
