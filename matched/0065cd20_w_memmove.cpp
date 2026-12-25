// STATUS: MATCH
// NAME: Netlib::Bitstream::WriteBytes
// DOES: [Network] Writes whole bytes into a message, whose place must be at a full byte; marks an error when there is not enough room.
extern "C" void* memmove(void* dst, const void* src, unsigned int n);

struct BitSink {
    char pad_0[8];
    char* base;
    char pad_1[8];
    unsigned pos;
    unsigned cap;
    char pad_2[0x31 - 0x1c];
    unsigned char err;
    void w_memmove(void* src, unsigned n);
};

// FUNCTION: 0065cd20
void BitSink::w_memmove(void* src, unsigned n) {
    unsigned bits = n * 8;
    err |= (cap - pos) < bits;
    if (err == 0) {
        memmove(base + (pos >> 3), src, n);
        pos += bits;
    }
}
