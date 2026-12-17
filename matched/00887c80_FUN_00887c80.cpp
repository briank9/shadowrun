// STATUS: MATCH (automatch: template stores)
struct S {
    int f_0;
    S* FUN_00887c80();
};

// FUNCTION: 00887c80
S* S::FUN_00887c80()
{
    f_0 += 8;
    return this;
}
