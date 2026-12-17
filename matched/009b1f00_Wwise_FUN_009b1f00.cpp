// STATUS: MATCH (automatch: template copyfield)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    void Wwise_FUN_009b1f00();
};

// FUNCTION: 009b1f00
void S::Wwise_FUN_009b1f00()
{
    f_8 = f_4;
}
