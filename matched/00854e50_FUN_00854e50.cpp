// STATUS: MATCH (automatch: template itadd)
struct S {
    __int64* f_0;
    S& FUN_00854e50(int);
};

// FUNCTION: 00854e50
S& S::FUN_00854e50(int n)
{
    f_0 += n;
    return *this;
}
