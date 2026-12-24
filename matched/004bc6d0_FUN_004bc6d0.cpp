// STATUS: MATCH (automatch: template stores)
// DOES: [Animation] Sets up an empty animation clip.
// NAME: AnimClip::AnimClip
struct S {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    char pad_10[0x10];
    char f_20;
    char pad_21[0x3];
    int f_24;
    char pad_28[0x98];
    int f_c0;
    S* FUN_004bc6d0();
};

// FUNCTION: 004bc6d0
S* S::FUN_004bc6d0()
{
    f_0 = 0;
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    f_20 = 1;
    f_24 = 0;
    f_c0 = 0;
    return this;
}
