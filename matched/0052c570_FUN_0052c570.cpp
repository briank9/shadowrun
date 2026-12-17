// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    __int64* f_4;
    __int64* FUN_0052c570(int);
};

// FUNCTION: 0052c570
__int64* S::FUN_0052c570(int i)
{
    return &f_4[i];
}
