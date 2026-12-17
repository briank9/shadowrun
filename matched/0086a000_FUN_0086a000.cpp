// STATUS: MATCH (automatch: template stores)
struct S {
    int f_0;
    S* FUN_0086a000();
};

// FUNCTION: 0086a000
S* S::FUN_0086a000()
{
    f_0 += 4;
    return this;
}
