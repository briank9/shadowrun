// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x4];
    int f_4;
    void Havok_FUN_00b4b7d0(int);
};

// FUNCTION: 00b4b7d0
void S::Havok_FUN_00b4b7d0(int a0)
{
    f_4 = a0;
}
