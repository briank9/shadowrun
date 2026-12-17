// STATUS: MATCH
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 0062ec80
void __stdcall FUN_0062ec80(int value) {
    Bitstream_WriteBits(value, 25);
}
