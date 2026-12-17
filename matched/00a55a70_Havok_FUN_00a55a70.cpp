// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x14];
    short f_14;
    void Havok_FUN_00a55a70(short);
};

// FUNCTION: 00a55a70
void S::Havok_FUN_00a55a70(short a0)
{
    f_14 = a0;
}
