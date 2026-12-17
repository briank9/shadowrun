// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_007614e0(int);
};

// FUNCTION: 007614e0
S& S::FUN_007614e0(int n)
{
    f_0 += n;
    return *this;
}
