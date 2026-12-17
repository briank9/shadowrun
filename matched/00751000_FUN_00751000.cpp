// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00751000(int);
};

// FUNCTION: 00751000
S& S::FUN_00751000(int n)
{
    f_0 += n;
    return *this;
}
