// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_005a3cc0(int);
};

// FUNCTION: 005a3cc0
S& S::FUN_005a3cc0(int n)
{
    f_0 += n;
    return *this;
}
