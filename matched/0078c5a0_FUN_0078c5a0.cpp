// STATUS: MATCH (automatch: template itadd)
struct E { char b[0x10]; };
struct S {
    E* f_0;
    S& FUN_0078c5a0(int);
};

// FUNCTION: 0078c5a0
S& S::FUN_0078c5a0(int n)
{
    f_0 += n;
    return *this;
}
