// STATUS: MATCH
struct S {
    int f_0;
    S* FUN_008a42a0(int n);
};

// FUNCTION: 008a42a0
S* S::FUN_008a42a0(int n)
{
    f_0 += n * 0x34;
    return this;
}
