// STATUS: MATCH (automatch: template stores)
struct S {
    int f_0;
    int f_4;
    S* FUN_0042ec70();
};

// FUNCTION: 0042ec70
S* S::FUN_0042ec70()
{
    f_0 = 0;
    f_4 = 0x80000000;
    return this;
}
