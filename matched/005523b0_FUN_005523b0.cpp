// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x274];
    __int64* f_274;
    __int64* FUN_005523b0(int);
};

// FUNCTION: 005523b0
__int64* S::FUN_005523b0(int i)
{
    return &f_274[i];
}
