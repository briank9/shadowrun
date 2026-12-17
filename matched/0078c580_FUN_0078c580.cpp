// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_0078c580(int);
};

// FUNCTION: 0078c580
S& S::FUN_0078c580(int n)
{
    f_0 += n;
    return *this;
}
