// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x18];
    int f_18;
    void FUN_004032b0(int);
};

// FUNCTION: 004032b0
void S::FUN_004032b0(int a0)
{
    f_18 = a0;
}
