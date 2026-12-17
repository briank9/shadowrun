// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_008fcf60(int);
};

// FUNCTION: 008fcf60
S& S::FUN_008fcf60(int n)
{
    f_0 += n;
    return *this;
}
