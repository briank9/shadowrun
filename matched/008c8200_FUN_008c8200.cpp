// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x8];
    __int64* f_8;
    __int64* FUN_008c8200(int);
};

// FUNCTION: 008c8200
__int64* S::FUN_008c8200(int i)
{
    return &f_8[i];
}
