// STATUS: MATCH (automatch: template itadd)
struct S {
    __int64* f_0;
    S& FUN_005c7410(int);
};

// FUNCTION: 005c7410
S& S::FUN_005c7410(int n)
{
    f_0 += n;
    return *this;
}
