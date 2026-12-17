// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_005f7d50(int);
};

// FUNCTION: 005f7d50
S& S::FUN_005f7d50(int n)
{
    f_0 += n;
    return *this;
}
