// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Works out how many columns of dots a font needs in the bitmap (8 dots per pixel).
// NAME: XuiBuiltinFont_GetPixelWidth
struct CalcObj {
    char pad_0[0x14];
    float f14;
    int Calc_SevenMinusRounded();
};

// FUNCTION: 00baf6c9
int CalcObj::Calc_SevenMinusRounded() {
    return 7 - (int)(f14 * -8.0);
}
