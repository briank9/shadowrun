// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00460270(int);
};

// FUNCTION: 00460270
S& S::FUN_00460270(int n)
{
    f_0 += n;
    return *this;
}
