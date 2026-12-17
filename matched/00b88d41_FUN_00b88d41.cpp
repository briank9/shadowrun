// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4];
    int f_4;
    void FUN_00b88d41();
};

// FUNCTION: 00b88d41
void S::FUN_00b88d41()
{
    f_4 |= 8;
}
