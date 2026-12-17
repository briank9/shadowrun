// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_005b4f00(int);
};

// FUNCTION: 005b4f00
S& S::FUN_005b4f00(int n)
{
    f_0 += n;
    return *this;
}
