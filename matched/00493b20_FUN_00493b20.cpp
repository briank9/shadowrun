// STATUS: MATCH
struct S {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    S* FUN_00493b20(int v);
};

// FUNCTION: 00493b20
S* S::FUN_00493b20(int v)
{
    f_0 = v;
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    return this;
}
