// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00753a00(int);
};

// FUNCTION: 00753a00
S& S::FUN_00753a00(int n)
{
    f_0 += n;
    return *this;
}
