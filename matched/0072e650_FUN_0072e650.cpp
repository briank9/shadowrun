// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x8];
    __int64* f_8;
    __int64* FUN_0072e650(int);
};

// FUNCTION: 0072e650
__int64* S::FUN_0072e650(int i)
{
    return &f_8[i];
}
