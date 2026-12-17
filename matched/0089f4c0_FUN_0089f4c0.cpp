// STATUS: MATCH (automatch: template itadd)
struct E { char b[0x20]; };
struct S {
    E* f_0;
    S& FUN_0089f4c0(int);
};

// FUNCTION: 0089f4c0
S& S::FUN_0089f4c0(int n)
{
    f_0 += n;
    return *this;
}
