// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_004ef580(int);
};

// FUNCTION: 004ef580
S& S::FUN_004ef580(int n)
{
    f_0 += n;
    return *this;
}
