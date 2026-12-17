// STATUS: MATCH (automatch: template copyfield)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    void Wwise_FUN_009b6fc0();
};

// FUNCTION: 009b6fc0
void S::Wwise_FUN_009b6fc0()
{
    f_8 = f_4;
}
