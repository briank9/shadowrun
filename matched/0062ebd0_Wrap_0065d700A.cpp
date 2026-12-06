// STATUS: MATCH
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 0062ebd0
void __stdcall Wrap_0065d700A(int value) {
    Bitstream_WriteBits(value, 14);
}
