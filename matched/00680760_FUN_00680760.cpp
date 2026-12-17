// STATUS: MATCH (automatch: twin of 0062eb20)
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 00680760
void __stdcall FUN_00680760(int value) {
    Bitstream_WriteBits(value, 3);
}
