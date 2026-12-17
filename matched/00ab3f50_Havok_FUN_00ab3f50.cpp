// STATUS: MATCH (automatch: template stores)
struct S {
    short f_0;
    char pad_2[0x2e];
    short f_30;
    S* Havok_FUN_00ab3f50();
};

// FUNCTION: 00ab3f50
S* S::Havok_FUN_00ab3f50()
{
    f_0 = 3;
    f_30 = 0x14;
    return this;
}
