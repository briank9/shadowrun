// STATUS: MATCH (automatch: twin of 0062eb20)
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 006a06a0
void __stdcall FUN_006a06a0(int value) {
    Bitstream_WriteBits(value, 3);
}
