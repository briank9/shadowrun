// STATUS: MATCH (automatch: template itadd)
struct E { char b[0x10]; };
struct S {
    E* f_0;
    S& FUN_0074bc50(int);
};

// FUNCTION: 0074bc50
S& S::FUN_0074bc50(int n)
{
    f_0 += n;
    return *this;
}
