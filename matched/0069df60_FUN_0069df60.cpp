// STATUS: MATCH (automatch: twin of 0062eb30)
// DOES: [Network] Writes or reads a 4-bit number of a network message.
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 0069df60
void __stdcall FUN_0069df60(int value) {
    Bitstream_WriteBits(value, 4);
}
