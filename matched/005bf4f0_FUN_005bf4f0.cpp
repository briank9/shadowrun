// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_005bf4f0(int);
};

// FUNCTION: 005bf4f0
S& S::FUN_005bf4f0(int n)
{
    f_0 += n;
    return *this;
}
