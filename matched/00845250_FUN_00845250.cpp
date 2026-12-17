// STATUS: MATCH (automatch: template itadd)
struct E { char b[0x10]; };
struct S {
    E* f_0;
    S& FUN_00845250(int);
};

// FUNCTION: 00845250
S& S::FUN_00845250(int n)
{
    f_0 += n;
    return *this;
}
