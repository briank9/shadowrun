// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_005a3ca0(int);
};

// FUNCTION: 005a3ca0
S& S::FUN_005a3ca0(int n)
{
    f_0 += n;
    return *this;
}
