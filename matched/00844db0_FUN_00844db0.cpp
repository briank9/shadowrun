// STATUS: MATCH (automatch: template itadd)
struct E { char b[0x10]; };
struct S {
    E* f_0;
    S& FUN_00844db0(int);
};

// FUNCTION: 00844db0
S& S::FUN_00844db0(int n)
{
    f_0 += n;
    return *this;
}
