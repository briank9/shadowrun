// STATUS: MATCH
struct S {
    char pad_0[0x8];
    int f_8[64];
    int Havok_FUN_00ad98c0(short i) const;
};

// FUNCTION: 00ad98c0
int S::Havok_FUN_00ad98c0(short i) const
{
    return f_8[i];
}
