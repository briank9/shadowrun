// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x16];
    char f_16;
    void Havok_FUN_00a55fe0(char);
};

// FUNCTION: 00a55fe0
void S::Havok_FUN_00a55fe0(char a0)
{
    f_16 = a0;
}
