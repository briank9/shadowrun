// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 0 of the object to 0x80000000 and returns the object.
struct S {
    int f_0;
    S* FUN_00631770();
};

// FUNCTION: 00631770
S* S::FUN_00631770()
{
    f_0 = 0x80000000;
    return this;
}
