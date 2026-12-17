// STATUS: MATCH
struct S {
    int f_0;
    S& FUN_0079d360(int n);
};

// FUNCTION: 0079d360
S& S::FUN_0079d360(int n)
{
    f_0 += n * 20;
    return *this;
}
