// STATUS: MATCH
// DOES: [Network] Creates a piece of a message with an unset packet number and copies the given number of bits into it.
// NAME: MessagePiece_Construct_006706f0
// FUNCTION: 006706f0
extern void __cdecl CopyMem(void* dst, const void* src, unsigned int n);
struct BitBuf {
    unsigned int f0;
    unsigned char f4;
    unsigned char pad5[3];
    unsigned int bits;
    unsigned char data[16];
    BitBuf* Init(const void* src, unsigned int numBits);
};
BitBuf* BitBuf::Init(const void* src, unsigned int numBits) {
    bits = numBits;
    f0 = 0x80000000u;
    CopyMem(data, src, (numBits + 7) >> 3);
    f4 = 0;
    return this;
}
