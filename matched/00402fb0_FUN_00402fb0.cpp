// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x3c];
    int f_3c;
    void FUN_00402fb0(int);
};

// FUNCTION: 00402fb0
void S::FUN_00402fb0(int a0)
{
    f_3c = a0;
}
