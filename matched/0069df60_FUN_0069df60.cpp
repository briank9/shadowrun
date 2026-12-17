// STATUS: MATCH (automatch: twin of 0062eb30)
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 0069df60
void __stdcall FUN_0069df60(int value) {
    Bitstream_WriteBits(value, 4);
}
