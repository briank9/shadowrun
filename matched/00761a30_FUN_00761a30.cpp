// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00761a30(int);
};

// FUNCTION: 00761a30
S& S::FUN_00761a30(int n)
{
    f_0 += n;
    return *this;
}
