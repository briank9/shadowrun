// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4];
    int f_4;
    void FUN_00b88d46();
};

// FUNCTION: 00b88d46
void S::FUN_00b88d46()
{
    f_4 &= 0xfffffff7;
}
