// STATUS: MATCH (automatch: template itadd)
struct S {
    __int64* f_0;
    S& FUN_00bd6010(int);
};

// FUNCTION: 00bd6010
S& S::FUN_00bd6010(int n)
{
    f_0 += n;
    return *this;
}
