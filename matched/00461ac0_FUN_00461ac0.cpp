// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00461ac0(int);
};

// FUNCTION: 00461ac0
S& S::FUN_00461ac0(int n)
{
    f_0 += n;
    return *this;
}
