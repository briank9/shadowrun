// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x900];
    int f_900;
    void FUN_0087c760(int);
};

// FUNCTION: 0087c760
void S::FUN_0087c760(int a0)
{
    f_900 = a0;
}
