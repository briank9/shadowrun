// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x5a];
    char f_5a;
    void Wwise_FUN_009b9e30(char);
};

// FUNCTION: 009b9e30
void S::Wwise_FUN_009b9e30(char a0)
{
    f_5a = a0;
}
