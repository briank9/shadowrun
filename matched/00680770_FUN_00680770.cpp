// STATUS: MATCH (automatch: twin of 0062eb20)
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 00680770
void __stdcall FUN_00680770(int value) {
    Bitstream_WriteBits(value, 3);
}
