// STATUS: MATCH
// DOES: [Core] Sets the values at offsets 1, 2, 3, 4, 0 and 0x20 of the object to zero.
// FUN_00982160 (20 bytes): zero five bytes at +0..+4 and a dword at +0x20
struct S {
    unsigned char b0;
    unsigned char b1;
    unsigned char b2;
    unsigned char b3;
    unsigned char b4;
    char pad_5[0x1b];
    int d20;
    void FUN_00982160(void);
};

// FUNCTION: 00982160
void S::FUN_00982160(void) {
    b1 = 0;
    b2 = 0;
    b3 = 0;
    b4 = 0;
    b0 = 0;
    d20 = 0;
}
