// STATUS: MATCH
struct S {
    int f_0;
    S& FUN_00505970(int k);
};

// FUNCTION: 00505970
S& S::FUN_00505970(int k)
{
    f_0 += k * 12;
    return *this;
}
