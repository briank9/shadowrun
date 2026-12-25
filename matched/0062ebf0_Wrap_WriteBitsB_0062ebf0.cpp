// STATUS: MATCH
// NAME: Netlib::Bitstream::WriteBits16_0062ebf0
// DOES: [Network] Writes a number with 16 bits into a message.
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 0062ebf0
void __stdcall Wrap_WriteBitsB_0062ebf0(int value) {
    Bitstream_WriteBits(value, 16);
}
