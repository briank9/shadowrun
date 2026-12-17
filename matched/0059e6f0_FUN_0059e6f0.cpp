// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_0059e6f0(int);
};

// FUNCTION: 0059e6f0
S& S::FUN_0059e6f0(int n)
{
    f_0 += n;
    return *this;
}
