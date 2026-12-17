// STATUS: MATCH (automatch: template copyfield)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    void Wwise_FUN_009cb350();
};

// FUNCTION: 009cb350
void S::Wwise_FUN_009cb350()
{
    f_8 = f_4;
}
