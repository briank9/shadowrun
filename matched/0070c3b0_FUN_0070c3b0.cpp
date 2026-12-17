// STATUS: MATCH
struct ByteSetter {
    char pad_0[4];
    unsigned char b4;
    char pad_5[0x85];
    unsigned char b8a;
    void Set(unsigned char v);
};

// FUNCTION: 0070c3b0
void ByteSetter::Set(unsigned char v) {
    b8a = 0;
    b4 = v;
}
