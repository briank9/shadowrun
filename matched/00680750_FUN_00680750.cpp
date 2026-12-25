// STATUS: MATCH (automatch: twin of 0062eb10)
// DOES: [Network] Writes or reads a 2-bit number of a network message.
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 00680750
void __stdcall FUN_00680750(int value) {
    Bitstream_WriteBits(value, 2);
}
