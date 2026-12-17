// STATUS: MATCH (automatch: template stores)
struct S {
    char pad_0[0x14];
    int f_14;
    int f_18;
    int f_1c;
    char pad_20[0x4];
    int f_24;
    S* Wwise_FUN_00995240();
};

// FUNCTION: 00995240
S* S::Wwise_FUN_00995240()
{
    f_14 = 0;
    f_18 = 0;
    f_1c = 0;
    f_24 = 0xffffffff;
    return this;
}
