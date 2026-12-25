// STATUS: MATCH
// DOES: [Network] Reads 8 bytes from a message to offset 1 of the argument on and clears the flag in front of them, which marks the key part as set.
struct Bitstream {
  void ReadBit(char* p);
  void Buf_ClearEightEntries(char* buf);
};

// FUNCTION: 0062fc20
void Bitstream::Buf_ClearEightEntries(char* buf) {
  int i = 8;
  char* p = buf + 1;
  do {
    i = i - 1;
    ReadBit(p);
    p = p + 1;
  } while (i != 0);
  *buf = 0;
}
