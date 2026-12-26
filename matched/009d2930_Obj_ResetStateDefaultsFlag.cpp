// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Clears the memory of the low-pass filter and marks it as new.
// NAME: Wwise::LowPassState_Reset
struct S {
    int f_0, f_4, f_8, f_c, f_10, f_14, f_18, f_1c, f_20;
    unsigned char f_24;
};
// FUNCTION: 009d2930
void fn(S* s) {
    s->f_8 = 0;
    s->f_0 = 0;
    s->f_4 = 0;
    s->f_c = 0;
    s->f_10 = 0;
    s->f_14 = 0;
    s->f_18 = 0;
    s->f_1c = 0;
    s->f_20 = 0;
    s->f_24 = 1;
}
