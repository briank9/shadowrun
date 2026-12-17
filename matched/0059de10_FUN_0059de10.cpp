// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_0059de10(int);
};

// FUNCTION: 0059de10
S& S::FUN_0059de10(int n)
{
    f_0 += n;
    return *this;
}
