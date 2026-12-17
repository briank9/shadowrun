// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_0091d820(int);
};

// FUNCTION: 0091d820
S& S::FUN_0091d820(int n)
{
    f_0 += n;
    return *this;
}
