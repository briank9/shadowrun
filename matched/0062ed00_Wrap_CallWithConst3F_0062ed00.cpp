// STATUS: MATCH
// NAME: Netlib::Bitstream::WriteBits63
// DOES: [Network] Writes a 64-bit number with 63 bits into a message.
void __stdcall Bitstream_WriteBits64(int value, int bits);

// FUNCTION: 0062ed00
void __stdcall Wrap_CallWithConst3F_0062ed00(int value) {
    Bitstream_WriteBits64(value, 0x3f);
}
