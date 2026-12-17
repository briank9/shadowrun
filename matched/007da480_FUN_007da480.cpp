// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_007da480(int);
};

// FUNCTION: 007da480
S& S::FUN_007da480(int n)
{
    f_0 += n;
    return *this;
}
