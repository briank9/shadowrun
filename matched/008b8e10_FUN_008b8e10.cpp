// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    __int64* f_4;
    __int64* FUN_008b8e10(int);
};

// FUNCTION: 008b8e10
__int64* S::FUN_008b8e10(int i)
{
    return &f_4[i];
}
