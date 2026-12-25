// STATUS: MATCH
// NAME: Netlib::Bitstream::WriteBits17
// DOES: [Network] Writes a number with 17 bits into a message.
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 0062ec00
void __stdcall FUN_0062ec00(int value) {
    Bitstream_WriteBits(value, 17);
}
