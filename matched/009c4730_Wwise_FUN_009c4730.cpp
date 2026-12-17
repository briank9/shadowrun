// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x40];
    char f_40;
    void Wwise_FUN_009c4730(char);
};

// FUNCTION: 009c4730
void S::Wwise_FUN_009c4730(char a0)
{
    f_40 = a0;
}
