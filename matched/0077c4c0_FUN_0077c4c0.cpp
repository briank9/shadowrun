// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_0077c4c0(int);
};

// FUNCTION: 0077c4c0
S& S::FUN_0077c4c0(int n)
{
    f_0 += n;
    return *this;
}
