// STATUS: MATCH
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 0062eb50
void __stdcall Wrap_WriteBitsA_0062eb50(int value) {
    Bitstream_WriteBits(value, 6);
}
