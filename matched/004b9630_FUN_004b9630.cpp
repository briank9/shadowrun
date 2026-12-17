// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x8];
    __int64* f_8;
    __int64* FUN_004b9630(int);
};

// FUNCTION: 004b9630
__int64* S::FUN_004b9630(int i)
{
    return &f_8[i];
}
