// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x1e8];
    char f_1e8;
    void FUN_0070ca00(char);
};

// FUNCTION: 0070ca00
void S::FUN_0070ca00(char a0)
{
    f_1e8 = a0;
}
