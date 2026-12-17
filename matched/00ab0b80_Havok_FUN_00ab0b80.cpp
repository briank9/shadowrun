// STATUS: MATCH (automatch: template stores)
struct S {
    short f_0;
    char pad_2[0x2e];
    short f_30;
    S* Havok_FUN_00ab0b80();
};

// FUNCTION: 00ab0b80
S* S::Havok_FUN_00ab0b80()
{
    f_0 = 3;
    f_30 = 6;
    return this;
}
