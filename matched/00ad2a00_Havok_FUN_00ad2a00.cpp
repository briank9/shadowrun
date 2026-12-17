// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x4];
    char f_4;
    void Havok_FUN_00ad2a00(char);
};

// FUNCTION: 00ad2a00
void S::Havok_FUN_00ad2a00(char a0)
{
    f_4 = a0;
}
