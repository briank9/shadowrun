// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x4];
    int f_4;
    void FUN_00b9ae76(int);
};

// FUNCTION: 00b9ae76
void S::FUN_00b9ae76(int a0)
{
    f_4 = a0;
}
