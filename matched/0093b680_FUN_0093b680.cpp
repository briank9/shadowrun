// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_0093b680(int);
};

// FUNCTION: 0093b680
S& S::FUN_0093b680(int n)
{
    f_0 += n;
    return *this;
}
