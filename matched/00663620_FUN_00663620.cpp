// STATUS: MATCH (automatch: template stores)
// DOES: [Network] Sets the 32-bit value at offset 8 of the object to zero, sets the 32-bit value at offset 0xc of the object to 0x80000000 and returns the object.
struct S {
    char pad_0[0x8];
    int f_8;
    int f_c;
    S* FUN_00663620();
};

// FUNCTION: 00663620
S* S::FUN_00663620()
{
    f_8 = 0;
    f_c = 0x80000000;
    return this;
}
