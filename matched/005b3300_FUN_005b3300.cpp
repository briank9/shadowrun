// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_005b3300(int);
};

// FUNCTION: 005b3300
S& S::FUN_005b3300(int n)
{
    f_0 += n;
    return *this;
}
