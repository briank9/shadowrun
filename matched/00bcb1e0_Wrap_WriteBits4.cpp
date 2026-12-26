// STATUS: MATCH
// DOES: [Core] Calls Netlib::Bitstream::WriteBits32 (0065d700) with the argument and 4; used by Netlib_CheckPriorityDispatch and 1 more function.
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 00bcb1e0
void __stdcall Wrap_WriteBitsField_0062eb30(int value) {
    Bitstream_WriteBits(value, 4);
}
