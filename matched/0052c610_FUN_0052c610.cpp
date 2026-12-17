// STATUS: MATCH (automatch: template itadd)
struct S {
    __int64* f_0;
    S& FUN_0052c610(int);
};

// FUNCTION: 0052c610
S& S::FUN_0052c610(int n)
{
    f_0 += n;
    return *this;
}
