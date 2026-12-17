// STATUS: MATCH (add arg to field, return this)
struct S {
    int pad_0;
    int f_4;
    S* FUN_00492b90(int d);
};

// FUNCTION: 00492b90
S* S::FUN_00492b90(int d)
{
    f_4 += d;
    return this;
}
