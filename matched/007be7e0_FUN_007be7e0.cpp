// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x2cc];
    int f_2cc;
    void FUN_007be7e0(int);
};

// FUNCTION: 007be7e0
void S::FUN_007be7e0(int a0)
{
    f_2cc = a0;
}
