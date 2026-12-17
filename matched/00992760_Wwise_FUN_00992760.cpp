// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    __int64* f_4;
    __int64* Wwise_FUN_00992760(int);
};

// FUNCTION: 00992760
__int64* S::Wwise_FUN_00992760(int i)
{
    return &f_4[i];
}
