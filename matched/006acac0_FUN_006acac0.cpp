// STATUS: MATCH (automatch: template stores)
// DOES: [Effects] Clears bit 1 of the flags at offset 0x190.
struct S {
    char pad_0[0x190];
    int f_190;
    void FUN_006acac0();
};

// FUNCTION: 006acac0
void S::FUN_006acac0()
{
    f_190 &= 0xfffffffe;
}
