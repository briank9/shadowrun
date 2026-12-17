// STATUS: MATCH (automatch: template itadd)
struct S {
    __int64* f_0;
    S& FUN_0058c1a0(int);
};

// FUNCTION: 0058c1a0
S& S::FUN_0058c1a0(int n)
{
    f_0 += n;
    return *this;
}
