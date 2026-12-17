// STATUS: MATCH (automatch: template itadd)
struct S {
    __int64* f_0;
    S& FUN_00588c10(int);
};

// FUNCTION: 00588c10
S& S::FUN_00588c10(int n)
{
    f_0 += n;
    return *this;
}
