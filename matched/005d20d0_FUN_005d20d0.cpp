// STATUS: MATCH (automatch: template itadd)
struct E { char b[0x20]; };
struct S {
    E* f_0;
    S& FUN_005d20d0(int);
};

// FUNCTION: 005d20d0
S& S::FUN_005d20d0(int n)
{
    f_0 += n;
    return *this;
}
