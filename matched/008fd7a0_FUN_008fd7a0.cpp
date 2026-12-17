// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_008fd7a0(int);
};

// FUNCTION: 008fd7a0
S& S::FUN_008fd7a0(int n)
{
    f_0 += n;
    return *this;
}
