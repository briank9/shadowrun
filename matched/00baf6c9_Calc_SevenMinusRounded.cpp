// STATUS: MATCH
// FLAGS: /O1 /Gy
struct CalcObj {
    char pad_0[0x14];
    float f14;
    int Calc_SevenMinusRounded();
};

// FUNCTION: 00baf6c9
int CalcObj::Calc_SevenMinusRounded() {
    return 7 - (int)(f14 * -8.0);
}
