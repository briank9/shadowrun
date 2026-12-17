// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_007da210(int);
};

// FUNCTION: 007da210
S& S::FUN_007da210(int n)
{
    f_0 += n;
    return *this;
}
