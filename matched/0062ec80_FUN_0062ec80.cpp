// STATUS: MATCH
// NAME: Netlib::Bitstream::WriteBits25
// DOES: [Network] Writes a number with 25 bits into a message.
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 0062ec80
void __stdcall FUN_0062ec80(int value) {
    Bitstream_WriteBits(value, 25);
}
