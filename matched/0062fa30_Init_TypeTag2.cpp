// STATUS: MATCH
// DOES: [Network] Writes or reads a 2-bit number of a network message.
void __stdcall Bitstream_WriteBits(int value, int bits);

// FUNCTION: 0062fa30
void __stdcall Wrap_BitstreamWriteBits_0062eb10(int value) {
    Bitstream_WriteBits(value, 2);
}
