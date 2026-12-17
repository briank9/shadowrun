// STATUS: MATCH (automatch: template itadd)
struct E { char b[0x10]; };
struct S {
    E* f_0;
    S& FUN_008b95b0(int);
};

// FUNCTION: 008b95b0
S& S::FUN_008b95b0(int n)
{
    f_0 += n;
    return *this;
}
