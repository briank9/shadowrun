// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_007539c0(int);
};

// FUNCTION: 007539c0
S& S::FUN_007539c0(int n)
{
    f_0 += n;
    return *this;
}
