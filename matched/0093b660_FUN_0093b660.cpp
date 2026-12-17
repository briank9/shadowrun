// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_0093b660(int);
};

// FUNCTION: 0093b660
S& S::FUN_0093b660(int n)
{
    f_0 += n;
    return *this;
}
