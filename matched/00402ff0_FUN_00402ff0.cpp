// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x44];
    int f_44;
    void FUN_00402ff0(int);
};

// FUNCTION: 00402ff0
void S::FUN_00402ff0(int a0)
{
    f_44 = a0;
}
