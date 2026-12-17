// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0xc8];
    char f_c8;
    void FUN_005a4140(char);
};

// FUNCTION: 005a4140
void S::FUN_005a4140(char a0)
{
    f_c8 = a0;
}
