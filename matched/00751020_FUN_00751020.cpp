// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00751020(int);
};

// FUNCTION: 00751020
S& S::FUN_00751020(int n)
{
    f_0 += n;
    return *this;
}
