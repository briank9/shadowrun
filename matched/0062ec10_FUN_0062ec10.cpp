// STATUS: MATCH
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 0062ec10
void __stdcall FUN_0062ec10(int value) {
    Bitstream_WriteBits(value, 18);
}
