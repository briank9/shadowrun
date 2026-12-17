// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x8];
    __int64* f_8;
    __int64* FUN_00455760(int);
};

// FUNCTION: 00455760
__int64* S::FUN_00455760(int i)
{
    return &f_8[i];
}
