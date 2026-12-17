// STATUS: MATCH (automatch: template stores)
struct S {
    int f_0;
    S* FUN_00888f50();
};

// FUNCTION: 00888f50
S* S::FUN_00888f50()
{
    f_0 += 8;
    return this;
}
