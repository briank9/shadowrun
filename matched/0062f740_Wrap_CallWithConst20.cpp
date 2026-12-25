// STATUS: MATCH
// NAME: Netlib::Bitstream::WriteBits32_0062f740
// DOES: [Network] Writes a 64-bit number with 32 bits into a message.
void __stdcall Bitstream_WriteBits64(int value, int bits);

// FUNCTION: 0062f740
void __stdcall Thunk_CallWithConst20_0062ecf0(int value) {
    Bitstream_WriteBits64(value, 0x20);
}
