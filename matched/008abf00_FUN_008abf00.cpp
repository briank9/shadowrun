// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_008abf00(int);
};

// FUNCTION: 008abf00
S& S::FUN_008abf00(int n)
{
    f_0 += n;
    return *this;
}
