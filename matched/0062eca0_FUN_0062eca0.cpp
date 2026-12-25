// STATUS: MATCH
// NAME: Netlib::Bitstream::WriteBits27
// DOES: [Network] Writes a number with 27 bits into a message.
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 0062eca0
void __stdcall FUN_0062eca0(int value) {
    Bitstream_WriteBits(value, 27);
}
