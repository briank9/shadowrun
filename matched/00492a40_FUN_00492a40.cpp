// STATUS: MATCH (add arg to field, return this)
struct S {
    int pad_0;
    int f_4;
    S* FUN_00492a40(int d);
};

// FUNCTION: 00492a40
S* S::FUN_00492a40(int d)
{
    f_4 += d;
    return this;
}
