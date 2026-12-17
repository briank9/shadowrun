// STATUS: MATCH (automatch: twin of 0062eb20)
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 0069df50
void __stdcall FUN_0069df50(int value) {
    Bitstream_WriteBits(value, 3);
}
