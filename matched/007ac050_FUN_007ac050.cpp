// STATUS: MATCH (automatch: template itadd)
struct E { char b[0x10]; };
struct S {
    E* f_0;
    S& FUN_007ac050(int);
};

// FUNCTION: 007ac050
S& S::FUN_007ac050(int n)
{
    f_0 += n;
    return *this;
}
