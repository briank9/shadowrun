// STATUS: MATCH (automatch: template stores)
struct S {
    int f_0;
    S* FUN_00bc60c0();
};

// FUNCTION: 00bc60c0
S* S::FUN_00bc60c0()
{
    f_0 += 4;
    return this;
}
