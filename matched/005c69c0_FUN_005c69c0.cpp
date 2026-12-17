// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_005c69c0(int);
};

// FUNCTION: 005c69c0
S& S::FUN_005c69c0(int n)
{
    f_0 += n;
    return *this;
}
