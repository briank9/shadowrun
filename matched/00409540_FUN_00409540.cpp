// STATUS: MATCH (automatch: template stores)
// DOES: [Menus] Sets the 32-bit value at offset 0 of the object to 8 and returns the object.
struct S {
    int f_0;
    S* FUN_00409540();
};

// FUNCTION: 00409540
S* S::FUN_00409540()
{
    f_0 = 8;
    return this;
}
