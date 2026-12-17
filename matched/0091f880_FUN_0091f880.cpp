// STATUS: MATCH (automatch: template itadd)
struct E { char b[0x10]; };
struct S {
    E* f_0;
    S& FUN_0091f880(int);
};

// FUNCTION: 0091f880
S& S::FUN_0091f880(int n)
{
    f_0 += n;
    return *this;
}
