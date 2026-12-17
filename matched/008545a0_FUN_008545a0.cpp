// STATUS: MATCH (automatch: template itadd)
struct S {
    __int64* f_0;
    S& FUN_008545a0(int);
};

// FUNCTION: 008545a0
S& S::FUN_008545a0(int n)
{
    f_0 += n;
    return *this;
}
