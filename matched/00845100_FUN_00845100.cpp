// STATUS: MATCH (automatch: template stores)
struct S {
    int f_0;
    S* FUN_00845100();
};

// FUNCTION: 00845100
S* S::FUN_00845100()
{
    f_0 += 4;
    return this;
}
