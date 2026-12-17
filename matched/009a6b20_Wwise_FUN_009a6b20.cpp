// STATUS: MATCH (automatch: template copyfield)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    void Wwise_FUN_009a6b20();
};

// FUNCTION: 009a6b20
void S::Wwise_FUN_009a6b20()
{
    f_8 = f_4;
}
