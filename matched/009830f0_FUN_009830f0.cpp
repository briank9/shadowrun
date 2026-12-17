// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_009830f0(int);
};

// FUNCTION: 009830f0
S& S::FUN_009830f0(int n)
{
    f_0 += n;
    return *this;
}
