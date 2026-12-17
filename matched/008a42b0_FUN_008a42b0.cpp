// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_008a42b0(int);
};

// FUNCTION: 008a42b0
S& S::FUN_008a42b0(int n)
{
    f_0 += n;
    return *this;
}
