// STATUS: MATCH (automatch: template itadd)
struct E { char b[0x10]; };
struct S {
    E* f_0;
    S& FUN_008a3820(int);
};

// FUNCTION: 008a3820
S& S::FUN_008a3820(int n)
{
    f_0 += n;
    return *this;
}
