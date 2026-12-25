// STATUS: MATCH
// NAME: Netlib::Bitstream::WriteBits26
// DOES: [Network] Writes a number with 26 bits into a message.
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 0062ec90
void __stdcall FUN_0062ec90(int value) {
    Bitstream_WriteBits(value, 26);
}
