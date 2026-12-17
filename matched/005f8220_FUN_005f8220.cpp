// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_005f8220(int);
};

// FUNCTION: 005f8220
S& S::FUN_005f8220(int n)
{
    f_0 += n;
    return *this;
}
