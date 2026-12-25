// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Clears the bits 0x800 in the 32-bit value at offset 0x84 of the object.
struct S {
    char pad_0[0x84];
    int f_84;
    void FUN_007a9480();
};

// FUNCTION: 007a9480
void S::FUN_007a9480()
{
    f_84 &= 0xfffff7ff;
}
