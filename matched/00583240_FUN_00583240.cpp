// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00583240(int);
};

// FUNCTION: 00583240
S& S::FUN_00583240(int n)
{
    f_0 += n;
    return *this;
}
