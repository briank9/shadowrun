// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
struct BitReader {
    int pad0[2];        // 0x00
    unsigned char* buf; // 0x08
    int pad1;           // 0x0c
    int pad2;           // 0x10
    int bitPos;         // 0x14
    int bitLimit;       // 0x18
    char pad3[0x15];    // 0x1c..0x30
    unsigned char err;  // 0x31
    void Fetch32(unsigned int* out);
};

// FUNCTION: 0065d930
void BitReader::Fetch32(unsigned int* out) {
    err |= (unsigned int)(bitLimit - bitPos) < 32;
    if (!err) {
        unsigned int* p = (unsigned int*)(buf + ((unsigned int)bitPos >> 3));
        unsigned long long lo = p[0];
        unsigned long long hi = p[1];
        unsigned long long v = (hi << 32) | lo;
        *out = (unsigned int)(v >> (bitPos & 7));
        bitPos += 32;
    }
}
