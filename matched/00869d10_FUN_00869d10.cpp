// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00869d10(int);
};

// FUNCTION: 00869d10
S& S::FUN_00869d10(int n)
{
    f_0 += n;
    return *this;
}
