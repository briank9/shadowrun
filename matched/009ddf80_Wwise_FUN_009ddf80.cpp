// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    __int64* f_4;
    __int64* Wwise_FUN_009ddf80(int);
};

// FUNCTION: 009ddf80
__int64* S::Wwise_FUN_009ddf80(int i)
{
    return &f_4[i];
}
