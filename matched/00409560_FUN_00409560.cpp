// STATUS: MATCH (automatch: template stores)
// DOES: [Menus] Sets the 32-bit value at offset 0 of the object to 0xe and returns the object.
struct S {
    int f_0;
    S* FUN_00409560();
};

// FUNCTION: 00409560
S* S::FUN_00409560()
{
    f_0 = 0xe;
    return this;
}
