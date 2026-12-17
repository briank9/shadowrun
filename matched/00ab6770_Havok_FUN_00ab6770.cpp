// STATUS: MATCH (automatch: template stores)
struct S {
    short f_0;
    char pad_2[0x8e];
    short f_90;
    S* Havok_FUN_00ab6770();
};

// FUNCTION: 00ab6770
S* S::Havok_FUN_00ab6770()
{
    f_0 = 2;
    f_90 = 7;
    return this;
}
