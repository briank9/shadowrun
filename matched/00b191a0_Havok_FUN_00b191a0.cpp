// STATUS: MATCH
struct S {
    char pad_0[0x4];
    int f_4;
    void Havok_FUN_00b191a0(int v);
};

// FUNCTION: 00b191a0
void S::Havok_FUN_00b191a0(int v)
{
    f_4 -= v;
}
