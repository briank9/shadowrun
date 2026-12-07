// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct BitWriter {
  void WriteByte(int v);
  void InvokeNTimes(int start, int count);
};

// FUNCTION: 0062faf0
void BitWriter::InvokeNTimes(int start, int count) {
  if (count != 0) {
    do {
      count = count - 1;
      WriteByte(start);
      start = start + 1;
    } while (count != 0);
  }
}
