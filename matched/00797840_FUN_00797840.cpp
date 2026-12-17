// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0xcf4];
    char f_cf4;
    void FUN_00797840(char);
};

// FUNCTION: 00797840
void S::FUN_00797840(char a0)
{
    f_cf4 = a0;
}
