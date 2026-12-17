// STATUS: MATCH (automatch: template itadd)
struct E { char b[0x10]; };
struct S {
    E* f_0;
    S& FUN_005b0c70(int);
};

// FUNCTION: 005b0c70
S& S::FUN_005b0c70(int n)
{
    f_0 += n;
    return *this;
}
