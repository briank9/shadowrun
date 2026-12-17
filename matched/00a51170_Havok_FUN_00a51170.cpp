// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    __int64* f_4;
    __int64* Havok_FUN_00a51170(int);
};

// FUNCTION: 00a51170
__int64* S::Havok_FUN_00a51170(int i)
{
    return &f_4[i];
}
