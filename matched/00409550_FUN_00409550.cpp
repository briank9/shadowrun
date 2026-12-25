// STATUS: MATCH (automatch: template stores)
// DOES: [Menus] Sets the 32-bit value at offset 0 of the object to 0xd and returns the object.
struct S {
    int f_0;
    S* FUN_00409550();
};

// FUNCTION: 00409550
S* S::FUN_00409550()
{
    f_0 = 0xd;
    return this;
}
