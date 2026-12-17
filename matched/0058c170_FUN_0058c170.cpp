// STATUS: MATCH (automatch: template itadd)
struct E { char b[0x10]; };
struct S {
    E* f_0;
    S& FUN_0058c170(int);
};

// FUNCTION: 0058c170
S& S::FUN_0058c170(int n)
{
    f_0 += n;
    return *this;
}
