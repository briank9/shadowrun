// STATUS: MATCH
// NAME: Netlib::Bitstream::WriteBits28
// DOES: [Network] Writes a number with 28 bits into a message.
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 0062ecb0
void __stdcall FUN_0062ecb0(int value) {
    Bitstream_WriteBits(value, 28);
}
