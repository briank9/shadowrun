// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x10];
    int f_10;
    void Wwise_FUN_009a93f0(int);
};

// FUNCTION: 009a93f0
void S::Wwise_FUN_009a93f0(int a0)
{
    f_10 = a0;
}
