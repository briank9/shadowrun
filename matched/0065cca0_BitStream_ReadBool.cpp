// STATUS: MATCH
// NAME: Netlib::Bitstream::ReadBool
// DOES: [Network] Reads one bit from a message as a yes/no value; marks an error at offset 0x31 when the message is at its end.
// BitStream::ReadBool(bool* out) (thiscall, ret 4): sets the overrun flag at +0x31 when fewer than one bit is left
// (end - pos < 1, unsigned); otherwise reads one bit at pos, stores it as a bool and advances pos.
struct BitStream {
  char pad_0[8];
  unsigned char* data;                                 // +0x08
  char pad_c[8];
  unsigned int pos;                                    // +0x14
  int end;                                             // +0x18
  char pad_1c[0x31 - 0x1c];
  unsigned char flag;                                  // +0x31
  void ReadBool(bool* out) throw();
};

// FUNCTION: 0065cca0
void BitStream::ReadBool(bool* out) {
  unsigned int p = pos;
  flag |= (unsigned int)(end - (int)p) < 1;
  if (flag == 0) {
    *out = (data[p >> 3] & (1 << (p & 7))) != 0;
    ++pos;
  }
}
