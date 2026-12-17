// STATUS: MATCH (automatch: template stores)
struct S {
    int f_0;
    S* FUN_0045ffb0();
};

// FUNCTION: 0045ffb0
S* S::FUN_0045ffb0()
{
    f_0 += 4;
    return this;
}
