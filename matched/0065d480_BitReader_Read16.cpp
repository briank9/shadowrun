// STATUS: MATCH
// NAME: Netlib::Bitstream::Read16
// DOES: [Network] Reads a 16-bit number from a message; marks an error when there are not enough bits left.
// BitReader_Read16: sets the flag byte when fewer than 16 bits remain, else reads 16 bits and advances.
struct BitReader {
  int pad_0[2];
  unsigned buf_8;
  int pad_c[2];
  unsigned pos_14;
  unsigned end_18;
  char pad_1c[0x15];
  unsigned char flag_31;
  void Read16(unsigned short* out);
};

// FUNCTION: 0065d480
void BitReader::Read16(unsigned short* out) {
  unsigned pos = pos_14;
  flag_31 |= (end_18 - pos) < 16;
  if (flag_31 == 0) {
    *out = (unsigned short)(*(unsigned*)((pos >> 3) + buf_8) >> (pos & 7));
    pos_14 += 16;
  }
}
