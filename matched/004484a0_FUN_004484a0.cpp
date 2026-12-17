// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_004484a0(int);
};

// FUNCTION: 004484a0
S& S::FUN_004484a0(int n)
{
    f_0 += n;
    return *this;
}
