// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x4];
    int f_4;
    S* FUN_0059e820();
};

// FUNCTION: 0059e820
S* S::FUN_0059e820()
{
    f_4 += 0x10;
    return this;
}
