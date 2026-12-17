// STATUS: MATCH (automatch: template stores)
struct S {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    char pad_10[0x10];
    char f_20;
    char pad_21[0x3];
    int f_24;
    S* FUN_004bc4b0();
};

// FUNCTION: 004bc4b0
S* S::FUN_004bc4b0()
{
    f_0 = 0;
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    f_20 = 1;
    f_24 = 0;
    return this;
}
