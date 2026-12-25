// STATUS: MATCH
// NAME: Netlib::Bitstream::WriteBits13
// DOES: [Network] Writes a number with 13 bits into a message.
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 0062ebc0
void __stdcall FUN_0062ebc0(int value) {
    Bitstream_WriteBits(value, 13);
}
