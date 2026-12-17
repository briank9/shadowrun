// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x3cd];
    char f_3cd;
    void FUN_008cf000(char);
};

// FUNCTION: 008cf000
void S::FUN_008cf000(char a0)
{
    f_3cd = a0;
}
