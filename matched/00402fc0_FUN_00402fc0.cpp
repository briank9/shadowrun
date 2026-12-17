// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x40];
    int f_40;
    void FUN_00402fc0(int);
};

// FUNCTION: 00402fc0
void S::FUN_00402fc0(int a0)
{
    f_40 = a0;
}
