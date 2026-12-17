// STATUS: MATCH (automatch: template stores)
struct S {
    int f_0;
    S* FUN_00bc6500();
};

// FUNCTION: 00bc6500
S* S::FUN_00bc6500()
{
    f_0 += 4;
    return this;
}
