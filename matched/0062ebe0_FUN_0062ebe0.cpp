// STATUS: MATCH
// NAME: Netlib::Bitstream::WriteBits15
// DOES: [Network] Writes a number with 15 bits into a message.
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 0062ebe0
void __stdcall FUN_0062ebe0(int value) {
    Bitstream_WriteBits(value, 15);
}
