// STATUS: MATCH
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 0062ec90
void __stdcall FUN_0062ec90(int value) {
    Bitstream_WriteBits(value, 26);
}
