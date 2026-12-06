// STATUS: MATCH
void __stdcall Bitstream_WriteBits64(int value, int bits);

// FUNCTION: 0062ecf0
void __stdcall Thunk_CallWithConst20_0062ecf0(int value) {
    Bitstream_WriteBits64(value, 0x20);
}
