// STATUS: MATCH (automatch: template itadd)
struct E { char b[0x20]; };
struct S {
    E* f_0;
    S& FUN_004db4b0(int);
};

// FUNCTION: 004db4b0
S& S::FUN_004db4b0(int n)
{
    f_0 += n;
    return *this;
}
