// STATUS: MATCH (automatch: template itadd)
struct E { char b[0x10]; };
struct S {
    E* f_0;
    S& FUN_00481920(int);
};

// FUNCTION: 00481920
S& S::FUN_00481920(int n)
{
    f_0 += n;
    return *this;
}
