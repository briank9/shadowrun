// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_008a37f0(int);
};

// FUNCTION: 008a37f0
S& S::FUN_008a37f0(int n)
{
    f_0 += n;
    return *this;
}
