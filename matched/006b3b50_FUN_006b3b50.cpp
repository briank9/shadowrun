// STATUS: MATCH (automatch: template stores)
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
