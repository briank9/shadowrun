// STATUS: MATCH (automatch: template itadd)
struct E { char b[0x10]; };
struct S {
    E* f_0;
    S& FUN_00854e90(int);
};

// FUNCTION: 00854e90
S& S::FUN_00854e90(int n)
{
    f_0 += n;
    return *this;
}
