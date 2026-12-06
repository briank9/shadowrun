// STATUS: MATCH
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 0062ebb0
void __stdcall Wrap_WriteBitsForward_0062ebb0(int value) {
    Bitstream_WriteBits(value, 12);
}
