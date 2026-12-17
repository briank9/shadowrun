// STATUS: MATCH (automatch: template itadd)
struct E { char b[0x10]; };
struct S {
    E* f_0;
    S& FUN_005d4310(int);
};

// FUNCTION: 005d4310
S& S::FUN_005d4310(int n)
{
    f_0 += n;
    return *this;
}
