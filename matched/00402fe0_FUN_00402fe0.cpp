// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x28];
    int f_28;
    void FUN_00402fe0(int);
};

// FUNCTION: 00402fe0
void S::FUN_00402fe0(int a0)
{
    f_28 = a0;
}
