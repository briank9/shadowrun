// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00590ac0(int);
};

// FUNCTION: 00590ac0
S& S::FUN_00590ac0(int n)
{
    f_0 += n;
    return *this;
}
