// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the 32-bit value at offset 0xbc0 of the object to zero.
struct S {
    char pad_0[0xbc0];
    int f_bc0;
    void FUN_007aaba0();
};

// FUNCTION: 007aaba0
void S::FUN_007aaba0()
{
    f_bc0 = 0;
}
