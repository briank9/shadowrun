// STATUS: MATCH (automatch: template itadd)
struct S {
    __int64* f_0;
    S& FUN_006f56c0(int);
};

// FUNCTION: 006f56c0
S& S::FUN_006f56c0(int n)
{
    f_0 += n;
    return *this;
}
