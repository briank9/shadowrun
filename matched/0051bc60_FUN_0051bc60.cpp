// STATUS: MATCH (automatch: template itadd)
struct S {
    __int64* f_0;
    S& FUN_0051bc60(int);
};

// FUNCTION: 0051bc60
S& S::FUN_0051bc60(int n)
{
    f_0 += n;
    return *this;
}
