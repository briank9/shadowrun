// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_0058c950(int);
};

// FUNCTION: 0058c950
S& S::FUN_0058c950(int n)
{
    f_0 += n;
    return *this;
}
