// STATUS: MATCH
struct ByteWriter {
  void WriteBitsB(unsigned* count);
  void WriteByte(int v);
  void WriteByteRun(const unsigned short* src);
};

// FUNCTION: 0065ecb0
void ByteWriter::WriteByteRun(const unsigned short* src) {
  unsigned tmp = *src;
  WriteBitsB(&tmp);
  unsigned n = tmp;
  int p = *(const int*)((const char*)src + 4);
  while (n != 0) {
    n = n - 1;
    WriteByte(p);
    p = p + 1;
  }
}
