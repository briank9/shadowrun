// STATUS: MATCH (automatch: template itadd)
struct S {
    __int64* f_0;
    S& FUN_0045d8b0(int);
};

// FUNCTION: 0045d8b0
S& S::FUN_0045d8b0(int n)
{
    f_0 += n;
    return *this;
}
