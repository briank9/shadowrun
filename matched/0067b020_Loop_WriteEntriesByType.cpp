// STATUS: MATCH
// DOES: [Network] Writes or reads a number of single bytes of a network message.
struct BitWriterX {
  char pad_0[4];
  int type;
  void ReadBit(int v);
  void WriteByte(int v);
  void Loop_WriteEntriesByType(int start, int count);
};
// FUNCTION: 0067b020
void BitWriterX::Loop_WriteEntriesByType(int start, int count) {
  if (count != 0) {
    do {
      count = count - 1;
      if (type == 2) {
        ReadBit(start);
      } else {
        WriteByte(start);
      }
      start = start + 1;
    } while (count != 0);
  }
}
