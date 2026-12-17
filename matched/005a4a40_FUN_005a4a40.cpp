// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_005a4a40(int);
};

// FUNCTION: 005a4a40
S& S::FUN_005a4a40(int n)
{
    f_0 += n;
    return *this;
}
