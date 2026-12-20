// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00bea250
struct R {
    union { float f; struct { unsigned char flag; unsigned char b1; }; };
    unsigned short w4;
    unsigned short w6;
    unsigned c8;
    void Set(unsigned short a, unsigned short b, unsigned c, unsigned char d);
};
void R::Set(unsigned short a, unsigned short b, unsigned c, unsigned char d) {
    f = (float)((double)f + 1.1920928955078125e-07);
    w4 = a;
    w6 = b;
    flag = 1;
    c8 = c;
    b1 = d;
}
