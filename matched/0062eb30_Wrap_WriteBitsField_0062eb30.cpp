// STATUS: MATCH
// DOES: [Network] Writes or reads a 4-bit number of a network message.
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 0062eb30
void __stdcall Wrap_WriteBitsField_0062eb30(int value) {
    Bitstream_WriteBits(value, 4);
}
