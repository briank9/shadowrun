// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00848ab0(int);
};

// FUNCTION: 00848ab0
S& S::FUN_00848ab0(int n)
{
    f_0 += n;
    return *this;
}
