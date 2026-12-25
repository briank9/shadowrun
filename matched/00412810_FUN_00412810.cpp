// STATUS: MATCH (automatch: template stores)
// DOES: [Menus] Sets the 32-bit value at offset 0 of the object to 7, sets the 32-bit value at offset 4 of the object to 4, sets the 32-bit value at offset 8 of the object to zero and returns the object.
struct S {
    int f_0;
    int f_4;
    int f_8;
    S* FUN_00412810();
};

// FUNCTION: 00412810
S* S::FUN_00412810()
{
    f_0 = 7;
    f_4 = 4;
    f_8 = 0;
    return this;
}
