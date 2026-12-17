// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_005c73f0(int);
};

// FUNCTION: 005c73f0
S& S::FUN_005c73f0(int n)
{
    f_0 += n;
    return *this;
}
