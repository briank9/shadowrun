// STATUS: 77.1%: x87 setter; original loads the word param b into dx BEFORE the fadd, ours after it (statement order sink did not fix)
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00bea250
extern const double g_dk;   // [0xfc9b90] = FLT_EPSILON as double
struct R {
    union { float f; struct { unsigned char flag; unsigned char b1; }; };
    unsigned short w4;
    unsigned short w6;
    unsigned c8;
    void Set(unsigned short a, unsigned short b, unsigned c, unsigned char d);
};
void R::Set(unsigned short a, unsigned short b, unsigned c, unsigned char d) {
    f = (float)((double)f + g_dk);
    w4 = a;
    w6 = b;
    flag = 1;
    c8 = c;
    b1 = d;
}
