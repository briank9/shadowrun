// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_0086a430(int);
};

// FUNCTION: 0086a430
S& S::FUN_0086a430(int n)
{
    f_0 += n;
    return *this;
}
