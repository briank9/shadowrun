// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets a fade record back so that it can be used for a new fade.
// NAME: Wwise::Transition_Reset
struct S {
    char pad0[0x14];
    int f_14;
    char pad1[0x8];
    int f_20;
    char pad2[0x8];
    int f_2c, f_30, f_34;
    unsigned char b0:1, b1:1;
    unsigned char f_39, f_3a;
    void fn();
};
// FUNCTION: 009bfbf0
void S::fn() {
    int& r = f_30;
    r = f_2c;
    b0 = 0;
    f_39 = 0;
    f_3a = 0;
    f_14 = 0;
    f_34 = 0;
    b1 = 0;
    f_20 = 0;
}
