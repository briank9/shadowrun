// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    __int64* f_4;
    __int64* FUN_00588b40(int);
};

// FUNCTION: 00588b40
__int64* S::FUN_00588b40(int i)
{
    return &f_4[i];
}
