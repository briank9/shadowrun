// STATUS: MATCH (automatch: template stores)
// DOES: [AI] Creates an empty grid of an AI map.
// NAME: AIMapGrid_Init
struct S {
    int f_0;
    char pad_4[0x10];
    int f_14;
    int f_18;
    int f_1c;
    int f_20;
    int f_24;
    int f_28;
    int f_2c;
    int f_30;
    int f_34;
    int f_38;
    int f_3c;
    S* FUN_00596e90();
};

// FUNCTION: 00596e90
S* S::FUN_00596e90()
{
    f_20 = 0;
    f_24 = 0;
    f_28 = 0;
    f_2c = 0;
    f_30 = 0;
    f_34 = 0;
    f_38 = 0;
    f_3c = 0;
    f_0 = 0xffffffff;
    f_14 = 0;
    f_18 = 0;
    f_1c = 0;
    return this;
}
