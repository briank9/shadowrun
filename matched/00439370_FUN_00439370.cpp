// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00439370(int);
};

// FUNCTION: 00439370
S& S::FUN_00439370(int n)
{
    f_0 += n;
    return *this;
}
