// STATUS: MATCH
// NAME: Netlib::Bitstream::Peek8
// DOES: [Network] Reads a byte from a message without moving on in it.
struct BitStream {
  char pad_0[8];
  unsigned char* buf;
  char pad_1[8];
  unsigned int pos;
  unsigned int end;
  char pad_2[0x31 - 0x1c];
  unsigned char err;
  // FUNCTION: 0065d540
  void __thiscall ReadByte(unsigned char* out);
};
void BitStream::ReadByte(unsigned char* out) {
  err |= (end - pos < 8);
  if (!err) {
    *out = (unsigned char)(*(unsigned int*)(buf + (pos >> 3)) >> (pos & 7));
    pos += 8;
  }
  if (!err) pos -= 8;
}
