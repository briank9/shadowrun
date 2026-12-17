// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_0089d5a0(int);
};

// FUNCTION: 0089d5a0
S& S::FUN_0089d5a0(int n)
{
    f_0 += n;
    return *this;
}
