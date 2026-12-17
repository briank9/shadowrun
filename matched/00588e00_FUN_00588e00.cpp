// STATUS: MATCH (automatch: template itadd)
struct S {
    __int64* f_0;
    S& FUN_00588e00(int);
};

// FUNCTION: 00588e00
S& S::FUN_00588e00(int n)
{
    f_0 += n;
    return *this;
}
