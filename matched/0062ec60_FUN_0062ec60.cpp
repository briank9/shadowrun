// STATUS: MATCH
// NAME: Netlib::Bitstream::WriteBits23
// DOES: [Network] Writes a number with 23 bits into a message.
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 0062ec60
void __stdcall FUN_0062ec60(int value) {
    Bitstream_WriteBits(value, 23);
}
