// STATUS: MATCH (scratch: void-looking member that returns this, add n*20)
struct S2 {
    int f_0;
    S2& FUN_00672840(int n);
};

// FUNCTION: 00672840
S2& S2::FUN_00672840(int n)
{
    f_0 += n * 20;
    return *this;
}
