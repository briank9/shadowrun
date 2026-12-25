// STATUS: MATCH (accumulate stack arg into field at +0x54)
// DOES: [Core] Adds the given value to the 32-bit value at offset 0x54 of the object.
struct S {
    char pad_0[0x54];
    int f_54;
    void FUN_007515c0(int);
};

// FUNCTION: 007515c0
void S::FUN_007515c0(int a0)
{
    f_54 += a0;
}
