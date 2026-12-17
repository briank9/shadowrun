// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x20];
    char f_20;
    char pad_21[0x3];
    int f_24;
    S* Havok_FUN_0060b5f0();
};

// FUNCTION: 0060b5f0
S* S::Havok_FUN_0060b5f0()
{
    f_20 = 0;
    f_24 = 0;
    return this;
}
