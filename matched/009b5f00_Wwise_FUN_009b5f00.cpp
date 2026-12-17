// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x4];
    int f_4;
    void Wwise_FUN_009b5f00(int);
};

// FUNCTION: 009b5f00
void S::Wwise_FUN_009b5f00(int a0)
{
    f_4 = a0;
}
