// STATUS: MATCH (automatch: template stores)
struct S {
    int f_0;
    int f_4;
    S* FUN_00402e70();
};

// FUNCTION: 00402e70
S* S::FUN_00402e70()
{
    f_0 = 0;
    f_4 = 0x80000000;
    return this;
}
