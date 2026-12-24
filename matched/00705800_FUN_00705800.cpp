// STATUS: MATCH (automatch: template stores)
// DOES: [Lights] Creates an empty light map page entry: no names, no lights, all values zero.
// NAME: LightmapPage_Construct
struct S {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    int f_14;
    char pad_18[0x18];
    int f_30;
    int f_34;
    int f_38;
    int f_3c;
    S* FUN_00705800();
};

// FUNCTION: 00705800
S* S::FUN_00705800()
{
    f_0 = 0;
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    f_10 = 0;
    f_14 = 0;
    f_30 = 0;
    f_34 = 0;
    f_38 = 0;
    f_3c = 0;
    return this;
}
