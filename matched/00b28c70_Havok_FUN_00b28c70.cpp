// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x4];
    int f_4;
    void Havok_FUN_00b28c70(int);
};

// FUNCTION: 00b28c70
void S::Havok_FUN_00b28c70(int a0)
{
    f_4 = a0;
}
