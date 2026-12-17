// STATUS: MATCH
struct S {
    char pad_0[0x4];
    unsigned short f_4;
    void Havok_FUN_00adf6b0(unsigned short v);
};

// FUNCTION: 00adf6b0
void S::Havok_FUN_00adf6b0(unsigned short v)
{
    f_4 -= v;
}
