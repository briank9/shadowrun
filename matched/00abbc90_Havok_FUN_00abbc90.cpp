// STATUS: MATCH (automatch: template stores)
struct S {
    short f_0;
    char pad_2[0x8e];
    short f_90;
    char pad_92[0x2];
    short f_94;
    S* Havok_FUN_00abbc90();
};

// FUNCTION: 00abbc90
S* S::Havok_FUN_00abbc90()
{
    f_0 = 2;
    f_90 = 0xc;
    f_94 = 5;
    return this;
}
