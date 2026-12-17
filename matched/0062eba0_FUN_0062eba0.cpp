// STATUS: MATCH
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 0062eba0
void __stdcall FUN_0062eba0(int value) {
    Bitstream_WriteBits(value, 11);
}
