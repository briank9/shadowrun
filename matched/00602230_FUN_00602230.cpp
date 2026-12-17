// STATUS: MATCH (automatch: template stores)
struct S {
    int f_0;
    S* FUN_00602230();
};

// FUNCTION: 00602230
S* S::FUN_00602230()
{
    f_0 += 4;
    return this;
}
