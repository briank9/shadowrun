// STATUS: MATCH
// DOES: [Core] Sets the 32-bit value at offset 0 of the object to -1, sets the floats at offsets 4, 8, 0xc and 0x10 of the object to -1, sets the bytes at offsets 0x14 and 0x15 of the object to zero and returns the object.
struct Bounds {
    int i0;
    float f4;
    float f8;
    float fc;
    float f10;
    char b14;
    char b15;

    Bounds* Init();
};

// FUNCTION: 004b4c90
Bounds* Bounds::Init() {
    i0 = -1;
    f4 = -1.0f;
    f8 = -1.0f;
    fc = -1.0f;
    f10 = -1.0f;
    b14 = 0;
    b15 = 0;
    return this;
}
