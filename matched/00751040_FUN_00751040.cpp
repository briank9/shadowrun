// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00751040(int);
};

// FUNCTION: 00751040
S& S::FUN_00751040(int n)
{
    f_0 += n;
    return *this;
}
