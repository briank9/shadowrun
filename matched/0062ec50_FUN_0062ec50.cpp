// STATUS: MATCH
// NAME: Netlib::Bitstream::WriteBits22
// DOES: [Network] Writes a number with 22 bits into a message.
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 0062ec50
void __stdcall FUN_0062ec50(int value) {
    Bitstream_WriteBits(value, 22);
}
