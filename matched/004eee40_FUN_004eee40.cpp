// STATUS: MATCH (automatch: template stores)
struct S {
    int f_0;
    S* FUN_004eee40();
};

// FUNCTION: 004eee40
S* S::FUN_004eee40()
{
    f_0 += 4;
    return this;
}
