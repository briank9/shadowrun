// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x1f4];
    int f_1f4;
    void FUN_00881a70(int);
};

// FUNCTION: 00881a70
void S::FUN_00881a70(int a0)
{
    f_1f4 = a0;
}
