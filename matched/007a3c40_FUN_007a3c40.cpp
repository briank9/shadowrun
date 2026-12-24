// STATUS: MATCH (automatch: template stores)
// DOES: [Lights] Creates empty light probe data: four empty lists.
// NAME: LightProbeTree_Init
struct S {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    int f_14;
    int f_18;
    int f_1c;
    S* FUN_007a3c40();
};

// FUNCTION: 007a3c40
S* S::FUN_007a3c40()
{
    f_0 = 0;
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    f_10 = 0;
    f_14 = 0;
    f_18 = 0;
    f_1c = 0;
    return this;
}
