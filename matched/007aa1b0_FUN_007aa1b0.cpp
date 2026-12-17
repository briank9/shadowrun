// STATUS: MATCH (automatch: template itadd)
struct E { char b[0x10]; };
struct S {
    E* f_0;
    S& FUN_007aa1b0(int);
};

// FUNCTION: 007aa1b0
S& S::FUN_007aa1b0(int n)
{
    f_0 += n;
    return *this;
}
