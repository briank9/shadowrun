// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_005b2e60(int);
};

// FUNCTION: 005b2e60
S& S::FUN_005b2e60(int n)
{
    f_0 += n;
    return *this;
}
