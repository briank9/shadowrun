// STATUS: MATCH
// DOES: [Network] Reads a 32-bit number from a network message into a 64-bit value.
// Buf_InitZero32: zeroes the first two dwords of the buffer, then BitReader_ReadBits64(buf, 32).
void __stdcall BitReader_ReadBits64(unsigned int* buf, int nbits);

// FUNCTION: 0062f0d0
void __stdcall Buf_InitZero32(unsigned int* buf) {
  buf[0] = 0;
  buf[1] = 0;
  BitReader_ReadBits64(buf, 0x20);
}
