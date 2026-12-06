// STATUS: 87.5% last ushort step: the original has movzx eax, ax after the 16-bit xors; ours has none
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
    return r;
}
