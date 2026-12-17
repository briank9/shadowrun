// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x150];
    int f_150;
    void FUN_006fb910(int);
};

// FUNCTION: 006fb910
void S::FUN_006fb910(int a0)
{
    f_150 = a0;
}
