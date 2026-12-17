// STATUS: MATCH (automatch: template itadd)
struct S {
    __int64* f_0;
    S& FUN_00683f40(int);
};

// FUNCTION: 00683f40
S& S::FUN_00683f40(int n)
{
    f_0 += n;
    return *this;
}
