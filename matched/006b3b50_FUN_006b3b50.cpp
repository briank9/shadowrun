// STATUS: MATCH (automatch: template stores)
// DOES: [Effects] Clears bit 1 of the flags at offset 0x180.
struct S {
    char pad_0[0x180];
    int f_180;
    void FUN_006b3b50();
};

// FUNCTION: 006b3b50
void S::FUN_006b3b50()
{
    f_180 &= 0xfffffffe;
}
