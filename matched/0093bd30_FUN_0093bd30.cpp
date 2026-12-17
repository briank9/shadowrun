// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_0093bd30(int);
};

// FUNCTION: 0093bd30
S& S::FUN_0093bd30(int n)
{
    f_0 += n;
    return *this;
}
