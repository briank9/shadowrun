// STATUS: MATCH
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 0062ebf0
void __stdcall Wrap_WriteBitsB_0062ebf0(int value) {
    Bitstream_WriteBits(value, 16);
}
