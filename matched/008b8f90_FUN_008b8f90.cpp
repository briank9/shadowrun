// STATUS: MATCH (automatch: template itadd)
struct S {
    __int64* f_0;
    S& FUN_008b8f90(int);
};

// FUNCTION: 008b8f90
S& S::FUN_008b8f90(int n)
{
    f_0 += n;
    return *this;
}
