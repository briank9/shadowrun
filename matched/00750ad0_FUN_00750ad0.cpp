// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    __int64* f_4;
    __int64* FUN_00750ad0(int);
};

// FUNCTION: 00750ad0
__int64* S::FUN_00750ad0(int i)
{
    return &f_4[i];
}
