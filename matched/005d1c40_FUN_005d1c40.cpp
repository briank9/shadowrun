// STATUS: MATCH (automatch: template itadd)
struct E { char b[0x20]; };
struct S {
    E* f_0;
    S& FUN_005d1c40(int);
};

// FUNCTION: 005d1c40
S& S::FUN_005d1c40(int n)
{
    f_0 += n;
    return *this;
}
