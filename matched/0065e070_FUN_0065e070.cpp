// STATUS: MATCH
// DOES: [Network] Reads the next 16-bit number of a message without moving on.
// NAME: Netlib::Bitstream::Peek16
// Peek-style 16-bit read: the original adds 16 to the position inside the read branch and subtracts it again on the
// shared exit test, so the net position change is zero (out receives the 16 bits at pos).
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

// FUNCTION: 0065e070
void BitReader::Read16(unsigned short* out) {
  unsigned pos = pos_14;
  flag_31 |= (end_18 - pos) < 16;
  if (flag_31 == 0) {
    *out = (unsigned short)(*(unsigned*)((pos >> 3) + buf_8) >> (pos & 7));
    pos_14 += 16;
  }
  if (flag_31 == 0)
    pos_14 -= 16;
}
