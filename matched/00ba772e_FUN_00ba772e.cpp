// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x18];
    int f_18;
    void FUN_00ba772e(int);
};

// FUNCTION: 00ba772e
void S::FUN_00ba772e(int a0)
{
    f_18 = a0;
}
