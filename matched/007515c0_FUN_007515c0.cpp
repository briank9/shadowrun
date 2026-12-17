// STATUS: MATCH (accumulate stack arg into field at +0x54)
struct S {
    char pad_0[0x54];
    int f_54;
    void FUN_007515c0(int);
};

// FUNCTION: 007515c0
void S::FUN_007515c0(int a0)
{
    f_54 += a0;
}
