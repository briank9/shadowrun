// STATUS: MATCH (automatch: template itadd)
struct S {
    __int64* f_0;
    S& FUN_008b94a0(int);
};

// FUNCTION: 008b94a0
S& S::FUN_008b94a0(int n)
{
    f_0 += n;
    return *this;
}
