// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00734820(int);
};

// FUNCTION: 00734820
S& S::FUN_00734820(int n)
{
    f_0 += n;
    return *this;
}
