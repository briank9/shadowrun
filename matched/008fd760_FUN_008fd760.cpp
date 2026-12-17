// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_008fd760(int);
};

// FUNCTION: 008fd760
S& S::FUN_008fd760(int n)
{
    f_0 += n;
    return *this;
}
