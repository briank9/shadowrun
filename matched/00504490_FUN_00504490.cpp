// STATUS: MATCH
// DOES: [Core] Stores the given values at offsets 0 and 8 of the object, sets the 32-bit value at offset 0xc of the object to zero, sets the 32-bit value at offset 4 of the object to -1 and returns the object.
struct Pair_504490 {
    int f0;
    int f4;
    int f8;
    int fc;
    Pair_504490(int a, int b);
};

// FUNCTION: 00504490
Pair_504490::Pair_504490(int a, int b) {
    f0 = a;
    f8 = b;
    fc = 0;
    f4 = -1;
}
