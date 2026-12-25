// STATUS: MATCH
// NAME: Netlib::Bitstream::ReadBits63
// DOES: [Network] Reads a 64-bit number of 63 bits from a message.
// Netlib_InitFieldWidth63: zeroes the first two dwords of the buffer, then BitReader_ReadBits64(buf, 63).
void __stdcall BitReader_ReadBits64(unsigned int* buf, int nbits);

// FUNCTION: 0062f0f0
void __stdcall Netlib_InitFieldWidth63(unsigned int* buf) {
  buf[0] = 0;
  buf[1] = 0;
  BitReader_ReadBits64(buf, 0x3f);
}
