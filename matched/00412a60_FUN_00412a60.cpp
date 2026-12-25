// STATUS: MATCH (automatch: template stores)
// DOES: [Menus] Sets the 32-bit values at offsets 0 and 4 of the object to 4 and returns the object.
struct S {
    int f_0;
    int f_4;
    S* FUN_00412a60();
};

// FUNCTION: 00412a60
S* S::FUN_00412a60()
{
    f_0 = 4;
    f_4 = 4;
    return this;
}
