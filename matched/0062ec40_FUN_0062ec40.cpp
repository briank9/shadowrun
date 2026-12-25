// STATUS: MATCH
// NAME: Netlib::Bitstream::WriteBits21
// DOES: [Network] Writes a number with 21 bits into a message.
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 0062ec40
void __stdcall FUN_0062ec40(int value) {
    Bitstream_WriteBits(value, 21);
}
