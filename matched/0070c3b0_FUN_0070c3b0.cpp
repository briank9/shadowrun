// STATUS: MATCH
// DOES: [Core] Sets the byte at offset 0x8a of the object to zero and writes the given value to the byte at offset 4 of the object.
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
