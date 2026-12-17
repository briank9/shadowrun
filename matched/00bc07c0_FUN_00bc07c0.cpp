// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00bc07c0(int);
};

// FUNCTION: 00bc07c0
S& S::FUN_00bc07c0(int n)
{
    f_0 += n;
    return *this;
}
