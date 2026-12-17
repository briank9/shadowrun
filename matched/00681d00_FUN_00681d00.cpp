// STATUS: MATCH (automatch: template itadd)
struct S {
    __int64* f_0;
    S& FUN_00681d00(int);
};

// FUNCTION: 00681d00
S& S::FUN_00681d00(int n)
{
    f_0 += n;
    return *this;
}
