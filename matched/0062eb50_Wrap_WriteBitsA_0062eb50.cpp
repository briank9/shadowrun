// STATUS: MATCH
// NAME: Netlib::Bitstream::WriteBits6
// DOES: [Network] Writes a number with 6 bits into a message.
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 0062eb50
void __stdcall Wrap_WriteBitsA_0062eb50(int value) {
    Bitstream_WriteBits(value, 6);
}
