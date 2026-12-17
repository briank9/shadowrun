// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00945be0(int);
};

// FUNCTION: 00945be0
S& S::FUN_00945be0(int n)
{
    f_0 += n;
    return *this;
}
