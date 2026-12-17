// STATUS: MATCH (automatch: template arrayat)
struct S {
    __int64 f_0[1];
    __int64* FUN_004be220(int);
};

// FUNCTION: 004be220
__int64* S::FUN_004be220(int i)
{
    return &f_0[i];
}
