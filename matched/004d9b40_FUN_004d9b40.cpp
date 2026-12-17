// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x30];
    int f_30;
    int f_34;
    S* FUN_004d9b40();
};

// FUNCTION: 004d9b40
S* S::FUN_004d9b40()
{
    f_30 = 0;
    f_34 = 0;
    return this;
}
