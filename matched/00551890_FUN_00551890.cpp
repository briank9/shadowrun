// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x8];
    __int64* f_8;
    __int64* FUN_00551890(int);
};

// FUNCTION: 00551890
__int64* S::FUN_00551890(int i)
{
    return &f_8[i];
}
