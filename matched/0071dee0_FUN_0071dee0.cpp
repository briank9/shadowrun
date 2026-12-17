// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_0071dee0(int);
};

// FUNCTION: 0071dee0
S& S::FUN_0071dee0(int n)
{
    f_0 += n;
    return *this;
}
