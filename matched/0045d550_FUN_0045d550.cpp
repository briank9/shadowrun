// STATUS: MATCH (automatch: template itadd)
struct S {
    __int64* f_0;
    S& FUN_0045d550(int);
};

// FUNCTION: 0045d550
S& S::FUN_0045d550(int n)
{
    f_0 += n;
    return *this;
}
