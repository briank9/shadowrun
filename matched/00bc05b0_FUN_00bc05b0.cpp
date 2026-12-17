// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00bc05b0(int);
};

// FUNCTION: 00bc05b0
S& S::FUN_00bc05b0(int n)
{
    f_0 += n;
    return *this;
}
