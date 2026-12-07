// STATUS: MATCH
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 0062f770
void __stdcall Wrap_WriteBitsFlag3_0062eb20(int value) {
    Bitstream_WriteBits(value, 3);
}
