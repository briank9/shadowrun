// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00734270(int);
};

// FUNCTION: 00734270
S& S::FUN_00734270(int n)
{
    f_0 += n;
    return *this;
}
