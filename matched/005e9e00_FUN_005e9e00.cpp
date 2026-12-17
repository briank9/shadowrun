// STATUS: MATCH (automatch: template itadd)
struct S {
    __int64* f_0;
    S& FUN_005e9e00(int);
};

// FUNCTION: 005e9e00
S& S::FUN_005e9e00(int n)
{
    f_0 += n;
    return *this;
}
