// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    __int64* f_4;
    __int64* Wwise_FUN_009c5570(int);
};

// FUNCTION: 009c5570
__int64* S::Wwise_FUN_009c5570(int i)
{
    return &f_4[i];
}
