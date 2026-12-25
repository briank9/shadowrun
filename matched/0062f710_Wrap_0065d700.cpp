// STATUS: MATCH
// NAME: Netlib::Bitstream::WriteBits16_0062f710
// DOES: [Network] Writes a number with 16 bits into a message.
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 0062f710
void __stdcall Wrap_WriteBitsB_0062ebf0(int value) {
    Bitstream_WriteBits(value, 16);
}
