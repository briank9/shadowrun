// STATUS: MATCH (automatch: template stores)
// DOES: [Effects] Clears bit 2 of the flags at offset 0x180.
struct S {
    char pad_0[0x180];
    int f_180;
    void FUN_006ba030();
};

// FUNCTION: 006ba030
void S::FUN_006ba030()
{
    f_180 &= 0xfffffffd;
}
