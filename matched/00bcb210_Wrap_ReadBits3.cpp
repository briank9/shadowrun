// STATUS: MATCH
// DOES: [Core] Calls BitStream_ReadBitsChecked (0065d6a0) with the argument and 3; used by Netlib_CheckPriorityDispatchB and 1 more function.
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 00bcb210
void __stdcall Wrap_WriteBitsFlag3_0062eb20(int value) {
    Bitstream_WriteBits(value, 3);
}
