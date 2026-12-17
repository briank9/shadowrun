// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_005b48f0(int);
};

// FUNCTION: 005b48f0
S& S::FUN_005b48f0(int n)
{
    f_0 += n;
    return *this;
}
