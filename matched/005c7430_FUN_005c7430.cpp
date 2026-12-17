// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_005c7430(int);
};

// FUNCTION: 005c7430
S& S::FUN_005c7430(int n)
{
    f_0 += n;
    return *this;
}
