// STATUS: MATCH (automatch: template stores)
struct S {
    int f_0;
    S* FUN_00582ff0();
};

// FUNCTION: 00582ff0
S* S::FUN_00582ff0()
{
    f_0 += 4;
    return this;
}
