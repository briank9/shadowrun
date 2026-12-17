// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_005b4ee0(int);
};

// FUNCTION: 005b4ee0
S& S::FUN_005b4ee0(int n)
{
    f_0 += n;
    return *this;
}
