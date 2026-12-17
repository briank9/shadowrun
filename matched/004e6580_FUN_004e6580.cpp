// STATUS: MATCH (automatch: template itadd)
struct S {
    int* f_0;
    S& FUN_004e6580(int);
};

// FUNCTION: 004e6580
S& S::FUN_004e6580(int n)
{
    f_0 += n;
    return *this;
}
