// STATUS: MATCH (automatch: template itadd)
struct S {
    __int64* f_0;
    S& FUN_0052c8f0(int);
};

// FUNCTION: 0052c8f0
S& S::FUN_0052c8f0(int n)
{
    f_0 += n;
    return *this;
}
