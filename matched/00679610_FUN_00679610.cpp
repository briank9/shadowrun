// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0xe84];
    int f_e84;
    void FUN_00679610(int);
};

// FUNCTION: 00679610
void S::FUN_00679610(int a0)
{
    f_e84 = a0;
}
