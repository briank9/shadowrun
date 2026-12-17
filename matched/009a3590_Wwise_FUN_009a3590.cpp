// STATUS: MATCH (automatch: template copyfield)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    void Wwise_FUN_009a3590();
};

// FUNCTION: 009a3590
void S::Wwise_FUN_009a3590()
{
    f_8 = f_4;
}
