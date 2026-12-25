// STATUS: MATCH twin of 00982720
// DOES: [Network] Writes the second argument into a network message or reads it from one, depending on the mode at offset 4 of the message; the third argument is passed on too.
// Dispatch on mode (+4): mode == 2 forwards the two args to ReadBits, else WriteBits.
struct BitIo {
    int pad_0;
    int mode;   // +4
    void Dispatch(int tag, unsigned char* p, unsigned n);
    void ReadBits(unsigned char* p, unsigned n);
    void WriteBits(unsigned char* p, unsigned n);
};
// FUNCTION: 0069b760
void BitIo::Dispatch(int tag, unsigned char* p, unsigned n) {
    if (mode == 2) {
        ReadBits(p, n);
    } else {
        WriteBits(p, n);
    }
}
