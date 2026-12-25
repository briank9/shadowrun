// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the 32-bit value at offset 0x2cc of the object to -1.
struct S {
    char pad_0[0x2cc];
    int f_2cc;
    void FUN_007be7f0();
};

// FUNCTION: 007be7f0
void S::FUN_007be7f0()
{
    f_2cc = 0xffffffff;
}
