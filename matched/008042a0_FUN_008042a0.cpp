// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0xaf];
    char f_af;
    void FUN_008042a0(char);
};

// FUNCTION: 008042a0
void S::FUN_008042a0(char a0)
{
    f_af = a0;
}
