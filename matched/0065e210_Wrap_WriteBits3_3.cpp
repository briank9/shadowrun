// STATUS: MATCH
// DOES: [Network] Writes or reads a 3-bit number of a network message.
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 0065e210
void __stdcall Wrap_WriteBitsFlag3_0062eb20(int value) {
    Bitstream_WriteBits(value, 3);
}
