// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_004eef10(int);
};

// FUNCTION: 004eef10
S& S::FUN_004eef10(int n)
{
    f_0 += n;
    return *this;
}
