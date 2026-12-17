// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_005f6230(int);
};

// FUNCTION: 005f6230
S& S::FUN_005f6230(int n)
{
    f_0 += n;
    return *this;
}
