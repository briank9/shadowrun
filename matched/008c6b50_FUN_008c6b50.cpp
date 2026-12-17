// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_008c6b50(int);
};

// FUNCTION: 008c6b50
S& S::FUN_008c6b50(int n)
{
    f_0 += n;
    return *this;
}
