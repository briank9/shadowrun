// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x48];
    int f_48;
    void Havok_FUN_00ab39e0(int);
};

// FUNCTION: 00ab39e0
void S::Havok_FUN_00ab39e0(int a0)
{
    f_48 = a0;
}
