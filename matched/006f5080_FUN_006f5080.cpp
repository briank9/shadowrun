// STATUS: MATCH (automatch: template itadd)
struct S {
    __int64* f_0;
    S& FUN_006f5080(int);
};

// FUNCTION: 006f5080
S& S::FUN_006f5080(int n)
{
    f_0 += n;
    return *this;
}
