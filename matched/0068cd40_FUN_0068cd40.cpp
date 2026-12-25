// STATUS: MATCH (automatch: twin of 0062eb20)
// DOES: [Network] Writes or reads a 3-bit number of a network message.
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 0068cd40
void __stdcall FUN_0068cd40(int value) {
    Bitstream_WriteBits(value, 3);
}
