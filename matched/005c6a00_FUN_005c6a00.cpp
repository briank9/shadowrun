// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_005c6a00(int);
};

// FUNCTION: 005c6a00
S& S::FUN_005c6a00(int n)
{
    f_0 += n;
    return *this;
}
