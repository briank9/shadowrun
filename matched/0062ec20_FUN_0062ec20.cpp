// STATUS: MATCH
// NAME: Netlib::Bitstream::WriteBits19
// DOES: [Network] Writes a number with 19 bits into a message.
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 0062ec20
void __stdcall FUN_0062ec20(int value) {
    Bitstream_WriteBits(value, 19);
}
