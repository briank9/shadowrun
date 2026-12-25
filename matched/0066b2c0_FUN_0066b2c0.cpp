// STATUS: MATCH (automatch: template testzero)
// DOES: [Network] Returns whether the 32-bit value at offset 0xca8 of the object is not zero.
struct S {
    char pad_0[0xca8];
    int f_ca8;
    bool FUN_0066b2c0();
};

// FUNCTION: 0066b2c0
bool S::FUN_0066b2c0()
{
    return f_ca8 != 0;
}
