// STATUS: MATCH
// DOES: [AI] Stores the given value at offset 0 of the object, writes the second argument to the byte at offset 4 of the object, stores the given values at offsets 8 and 0xc of the object and returns the object.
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
