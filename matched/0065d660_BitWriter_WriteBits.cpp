// STATUS: MATCH
// BitWriter_WriteBits: ORs a 16-bit value into the bit buffer at the current bit position, unless the
// remaining space is too small; then sets the overflow flag (byte +0x31) and only advances on success.
// FLAGS: /O2 /Gy
// DOES: [Network] Writes a 16-bit number into a message with a given number of bits.
// NAME: Netlib::Bitstream::WriteBits16
struct BitWriter {
  char pad_0[8];
  unsigned int* buf;        // +0x08
  char pad_c[8];
  unsigned int pos;         // +0x14 (bit position)
  unsigned int limit;       // +0x18 (bit capacity)
  char pad_1c[0x15];
  unsigned char overflow;   // +0x31
  void WriteBits(unsigned short* value, unsigned int n);
};

// FUNCTION: 0065d660
void BitWriter::WriteBits(unsigned short* param_1, unsigned int param_2) {
  unsigned int uVar2 = pos;
  overflow |= (limit - uVar2) < param_2;
  if (overflow == 0) {
    unsigned int* puVar3 = (unsigned int*)((char*)buf + (uVar2 >> 3));
    *puVar3 |= (unsigned int)*param_1 << (uVar2 & 7);
    pos = pos + param_2;
  }
}
