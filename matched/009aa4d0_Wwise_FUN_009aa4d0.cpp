// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x10];
    int f_10;
    void Wwise_FUN_009aa4d0(int);
};

// FUNCTION: 009aa4d0
void S::Wwise_FUN_009aa4d0(int a0)
{
    f_10 = a0;
}
