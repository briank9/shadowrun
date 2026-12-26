// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Works out how many rows of dots a font needs in the bitmap (8 dots per pixel), from the larger of its two heights.
// NAME: XuiBuiltinFont_GetPixelHeight
struct Calc_SevenMinus
{
    char pad_0[8];
    float a;
    char pad_1[0xc];
    float b;
    int SevenMinusRoundedMax();
};

// FUNCTION: 00baf694
int Calc_SevenMinus::SevenMinusRoundedMax()
{
    float m = (b > a) ? b : a;
    int r = (int)(m * -8.0);
    return 7 - r;
}
