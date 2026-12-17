// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x40];
    int f_40;
    void Wwise_FUN_009b9d50(int);
};

// FUNCTION: 009b9d50
void S::Wwise_FUN_009b9d50(int a0)
{
    f_40 = a0;
}
