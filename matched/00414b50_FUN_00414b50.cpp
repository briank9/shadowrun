// STATUS: MATCH (from scratch: two-int setter returning this, ret 8)
struct P {
    int f_0;
    int f_4;
    P& FUN_00414b50(int a, int b);
};

// FUNCTION: 00414b50
P& P::FUN_00414b50(int a, int b)
{
    f_0 = b;
    f_4 = a;
    return *this;
}
