// STATUS: MATCH
// DOES: [Network] Writes an 8-bit number into a network message.
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 0062f7b0
void __stdcall Thunk_0065D700(int value) {
    Bitstream_WriteBits(value, 8);
}
