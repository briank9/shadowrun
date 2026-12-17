// STATUS: MATCH (automatch: template stores)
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
