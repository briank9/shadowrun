// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00854e30(int);
};

// FUNCTION: 00854e30
S& S::FUN_00854e30(int n)
{
    f_0 += n;
    return *this;
}
