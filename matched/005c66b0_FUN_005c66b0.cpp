// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    __int64* f_4;
    __int64* FUN_005c66b0(int);
};

// FUNCTION: 005c66b0
__int64* S::FUN_005c66b0(int i)
{
    return &f_4[i];
}
