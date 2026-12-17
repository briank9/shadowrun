// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00743e90(int);
};

// FUNCTION: 00743e90
S& S::FUN_00743e90(int n)
{
    f_0 += n;
    return *this;
}
