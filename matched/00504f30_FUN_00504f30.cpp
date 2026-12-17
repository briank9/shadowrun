// STATUS: MATCH
struct S {
    int f_0;
    S& FUN_00504f30(int k);
};

// FUNCTION: 00504f30
S& S::FUN_00504f30(int k)
{
    f_0 += k * 12;
    return *this;
}
