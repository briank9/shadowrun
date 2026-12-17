// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00439330(int);
};

// FUNCTION: 00439330
S& S::FUN_00439330(int n)
{
    f_0 += n;
    return *this;
}
