// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_005a4a60(int);
};

// FUNCTION: 005a4a60
S& S::FUN_005a4a60(int n)
{
    f_0 += n;
    return *this;
}
