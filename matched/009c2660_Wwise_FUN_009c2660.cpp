// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x28];
    int f_28;
    void Wwise_FUN_009c2660(int);
};

// FUNCTION: 009c2660
void S::Wwise_FUN_009c2660(int a0)
{
    f_28 = a0;
}
