// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00bd5c50(int);
};

// FUNCTION: 00bd5c50
S& S::FUN_00bd5c50(int n)
{
    f_0 += n;
    return *this;
}
