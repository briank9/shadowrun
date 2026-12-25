// STATUS: MATCH
// NAME: Netlib::Bitstream::WriteBits24
// DOES: [Network] Writes a number with 24 bits into a message.
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 0062ec70
void __stdcall FUN_0062ec70(int value) {
    Bitstream_WriteBits(value, 24);
}
