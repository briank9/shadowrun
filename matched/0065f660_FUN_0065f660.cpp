// STATUS: MATCH (automatch: template stores)
// DOES: [Network] Sets the 32-bit value at offset 0xc of the object to 0x80000000, sets the byte at offset 0 of the object to zero and returns the object.
struct S {
    char f_0;
    char pad_1[0xb];
    int f_c;
    S* FUN_0065f660();
};

// FUNCTION: 0065f660
S* S::FUN_0065f660()
{
    f_c = 0x80000000;
    f_0 = 0;
    return this;
}
