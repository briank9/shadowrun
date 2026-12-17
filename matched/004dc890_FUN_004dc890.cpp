// STATUS: MATCH (automatch: template itadd)
struct E { char b[0x20]; };
struct S {
    E* f_0;
    S& FUN_004dc890(int);
};

// FUNCTION: 004dc890
S& S::FUN_004dc890(int n)
{
    f_0 += n;
    return *this;
}
