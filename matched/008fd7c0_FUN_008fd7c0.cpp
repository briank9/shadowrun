// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_008fd7c0(int);
};

// FUNCTION: 008fd7c0
S& S::FUN_008fd7c0(int n)
{
    f_0 += n;
    return *this;
}
