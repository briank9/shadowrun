// STATUS: MATCH
// NAME: Netlib::Bitstream::WriteBits5
// DOES: [Network] Writes a number with 5 bits into a message.
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 0062eb40
void __stdcall Wrap_WriteBitsCode5_0062eb40(int value) {
    Bitstream_WriteBits(value, 5);
}
