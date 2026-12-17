// STATUS: MATCH (automatch: template stores)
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
