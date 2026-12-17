// STATUS: MATCH (automatch: template itadd)
struct S {
    __int64* f_0;
    S& FUN_005c69e0(int);
};

// FUNCTION: 005c69e0
S& S::FUN_005c69e0(int n)
{
    f_0 += n;
    return *this;
}
