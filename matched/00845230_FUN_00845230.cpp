// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00845230(int);
};

// FUNCTION: 00845230
S& S::FUN_00845230(int n)
{
    f_0 += n;
    return *this;
}
