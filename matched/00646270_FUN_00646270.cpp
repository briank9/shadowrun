// STATUS: MATCH
// DOES: [Network] Sets the 32-bit value at offset 0xc of the object to 0x80000000, sets the 32-bit values at offsets 0, 4, 8, 0xc and 0x10 of the object to zero and returns the object.
struct S00646270 {
    unsigned a;
    unsigned b;
    unsigned c;
    unsigned d;
    unsigned e;
    S00646270* Init();
};
// FUNCTION: 00646270
S00646270* S00646270::Init() {
    *(volatile unsigned*)&d = 0x80000000;
    a = 0;
    b = 0;
    c = 0;
    d = 0;
    e = 0;
    return this;
}
