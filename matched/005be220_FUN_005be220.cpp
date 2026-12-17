// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_005be220(int);
};

// FUNCTION: 005be220
S& S::FUN_005be220(int n)
{
    f_0 += n;
    return *this;
}
