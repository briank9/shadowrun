// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00743aa0(int);
};

// FUNCTION: 00743aa0
S& S::FUN_00743aa0(int n)
{
    f_0 += n;
    return *this;
}
