// STATUS: MATCH (automatch: template copyfield)
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    void Wwise_FUN_009b7c70();
};

// FUNCTION: 009b7c70
void S::Wwise_FUN_009b7c70()
{
    f_8 = f_4;
}
