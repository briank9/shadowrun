// STATUS: MATCH
// DOES: [Network] Writes the LIVE address of a machine into a network message.
// NAME: Bitstream_WriteXnAddr
// Init_ClearFieldRanges: writes the byte ranges of a record through BitWriter::WriteByte (0x65d4c0):
// +0xa (6), +0x10 (20), +0 (4), +4 (4), +8 (2).
struct BitWriter {
  void WriteByte(unsigned char* p);
  inline void WriteBytes(unsigned char* p, int n) {
    if (n != 0) {
      do {
        n = n - 1;
        WriteByte(p);
        p = p + 1;
      } while (n != 0);
    }
  }
  void WriteRecord(unsigned char* r);
};

// FUNCTION: 0063ae60
void BitWriter::WriteRecord(unsigned char* r) {
  WriteBytes(r + 0xa, 6);
  WriteBytes(r + 0x10, 0x14);
  WriteBytes(r, 4);
  WriteBytes(r + 4, 4);
  WriteBytes(r + 8, 2);
}
