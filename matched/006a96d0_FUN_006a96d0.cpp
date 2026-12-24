// STATUS: MATCH (automatch: template stores)
// DOES: [Effects] Sets up a record of an effect with its starting values.
// NAME: PixelStorm_InitRecord_006a96d0
struct S {
    char f_0;
    char f_1;
    char f_2;
    char f_3;
    char pad_4[0x4];
    int f_8;
    int f_c;
    int f_10;
    char pad_14[0x4];
    int f_18;
    int f_1c;
    int f_20;
    int f_24;
    int f_28;
    int f_2c;
    S* FUN_006a96d0();
};

// FUNCTION: 006a96d0
S* S::FUN_006a96d0()
{
    f_8 = 0;
    f_c = 0;
    f_10 = 0;
    f_18 = 0;
    f_1c = 0;
    f_20 = 0;
    f_24 = 0;
    f_28 = 0;
    f_2c = 0;
    f_0 = 1;
    f_1 = 1;
    f_2 = 0;
    f_3 = 0;
    return this;
}
