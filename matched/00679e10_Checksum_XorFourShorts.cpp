// STATUS: MATCH
// DOES: [Network] Returns the four 16-bit values from offset 0x108 on, combined with exclusive or.
struct Checksum {
    char pad_00[0x108];
    unsigned short s108;
    unsigned short s10a;
    unsigned short s10c;
    unsigned short s10e;
    unsigned short XorFourShorts();
};

// FUNCTION: 00679e10
unsigned short Checksum::XorFourShorts() {
    unsigned short r = s10e ^ s10c;
    r ^= s10a;
    r ^= s108;
    unsigned short& rr = r;
    return rr;
}
