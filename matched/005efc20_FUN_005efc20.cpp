// STATUS: MATCH (automatch: template stores)
struct S {
    int f_0;
    S* FUN_005efc20();
};

// FUNCTION: 005efc20
S* S::FUN_005efc20()
{
    f_0 += 1;
    return this;
}
