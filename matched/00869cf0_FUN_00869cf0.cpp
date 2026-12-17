// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00869cf0(int);
};

// FUNCTION: 00869cf0
S& S::FUN_00869cf0(int n)
{
    f_0 += n;
    return *this;
}
