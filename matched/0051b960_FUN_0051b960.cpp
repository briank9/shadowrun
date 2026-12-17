// STATUS: MATCH (automatch: template itadd)
struct S {
    __int64* f_0;
    S& FUN_0051b960(int);
};

// FUNCTION: 0051b960
S& S::FUN_0051b960(int n)
{
    f_0 += n;
    return *this;
}
