// STATUS: MATCH
struct Rec_50b230 {
    int f0;
    unsigned char f4;
    int f8;
    int fc;
    Rec_50b230(int a, unsigned char b, int c, int d);
};

// FUNCTION: 0050b230
Rec_50b230::Rec_50b230(int a, unsigned char b, int c, int d) {
    f0 = a;
    f4 = b;
    f8 = c;
    fc = d;
}
