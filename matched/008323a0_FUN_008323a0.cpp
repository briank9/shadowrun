// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_008323a0(int);
};

// FUNCTION: 008323a0
S& S::FUN_008323a0(int n)
{
    f_0 += n;
    return *this;
}
