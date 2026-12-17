// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_00bd5ff0(int);
};

// FUNCTION: 00bd5ff0
S& S::FUN_00bd5ff0(int n)
{
    f_0 += n;
    return *this;
}
