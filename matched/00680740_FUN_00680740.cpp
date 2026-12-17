// STATUS: MATCH (automatch: twin of 0062eb10)
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 00680740
void __stdcall FUN_00680740(int value) {
    Bitstream_WriteBits(value, 2);
}
