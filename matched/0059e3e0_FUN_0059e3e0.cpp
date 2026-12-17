// STATUS: MATCH (automatch: template itadd)
struct E { char b[0x10]; };
struct S {
    E* f_0;
    S& FUN_0059e3e0(int);
};

// FUNCTION: 0059e3e0
S& S::FUN_0059e3e0(int n)
{
    f_0 += n;
    return *this;
}
