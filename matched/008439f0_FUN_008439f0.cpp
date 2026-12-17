// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_008439f0(int);
};

// FUNCTION: 008439f0
S& S::FUN_008439f0(int n)
{
    f_0 += n;
    return *this;
}
