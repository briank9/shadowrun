// STATUS: MATCH
// FLAGS: /O1 /Gy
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
