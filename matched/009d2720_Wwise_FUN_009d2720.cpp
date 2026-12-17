// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x10];
    int f_10;
    void Wwise_FUN_009d2720(int);
};

// FUNCTION: 009d2720
void S::Wwise_FUN_009d2720(int a0)
{
    f_10 = a0;
}
