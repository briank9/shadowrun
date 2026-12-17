// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xf4];
    int f_f4;
    int* FUN_00606380();
};

// FUNCTION: 00606380
int* S::FUN_00606380()
{
    return &f_f4;
}
