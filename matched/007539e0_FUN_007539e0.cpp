// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_007539e0(int);
};

// FUNCTION: 007539e0
S& S::FUN_007539e0(int n)
{
    f_0 += n;
    return *this;
}
