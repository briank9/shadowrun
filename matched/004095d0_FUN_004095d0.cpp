// STATUS: MATCH (automatch: template stores)
// DOES: [Menus] Sets the 32-bit value at offset 0 of the object to 0xf and returns the object.
struct S {
    int f_0;
    S* FUN_004095d0();
};

// FUNCTION: 004095d0
S* S::FUN_004095d0()
{
    f_0 = 0xf;
    return this;
}
