// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00844d90(int);
};

// FUNCTION: 00844d90
S& S::FUN_00844d90(int n)
{
    f_0 += n;
    return *this;
}
