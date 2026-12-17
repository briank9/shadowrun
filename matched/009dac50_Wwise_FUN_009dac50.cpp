// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x7c];
    int f_7c;
    void Wwise_FUN_009dac50(int);
};

// FUNCTION: 009dac50
void S::Wwise_FUN_009dac50(int a0)
{
    f_7c = a0;
}
