// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x35];
    char f_35;
    void FUN_00667110(char);
};

// FUNCTION: 00667110
void S::FUN_00667110(char a0)
{
    f_35 = a0;
}
