// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Creates an empty delay line of the reverb effect.
// NAME: Wwise::ReverbDelay_ctor
struct S {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    char pad_14[0x4];
    int f_18;
    int f_1c;
    S* Wwise_FUN_009e1300();
};

// FUNCTION: 009e1300
S* S::Wwise_FUN_009e1300()
{
    f_18 = 0;
    f_1c = 0;
    f_0 = 0;
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    f_10 = 0;
    return this;
}
