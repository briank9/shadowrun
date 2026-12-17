// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_006f7a30(int);
};

// FUNCTION: 006f7a30
S& S::FUN_006f7a30(int n)
{
    f_0 += n;
    return *this;
}
