// STATUS: MATCH
// NAME: Netlib::Bitstream::WriteBits7
// DOES: [Network] Writes a number with 7 bits into a message.
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 0062eb60
void __stdcall Wrap_WriteBitsCode7_0062eb60(int value) {
    Bitstream_WriteBits(value, 7);
}
