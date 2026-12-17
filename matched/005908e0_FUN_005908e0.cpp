// STATUS: MATCH (automatch: template stores)
struct S {
    int f_0;
    S* FUN_005908e0();
};

// FUNCTION: 005908e0
S* S::FUN_005908e0()
{
    f_0 += 4;
    return this;
}
