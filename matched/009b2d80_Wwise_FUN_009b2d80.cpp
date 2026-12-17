// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x30];
    char f_30;
    void Wwise_FUN_009b2d80(char);
};

// FUNCTION: 009b2d80
void S::Wwise_FUN_009b2d80(char a0)
{
    f_30 = a0;
}
