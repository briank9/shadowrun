// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x30];
    char f_30;
    void Wwise_FUN_009c2080(char);
};

// FUNCTION: 009c2080
void S::Wwise_FUN_009c2080(char a0)
{
    f_30 = a0;
}
