// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// STATUS: MATCH
// DOES: [Network] Writes or reads a given number of single bytes of a network message, one after another.
struct BitWriter {
  void WriteByte(int v);
  void InvokeNTimes(int start, int count);
};

// FUNCTION: 0062fac0
void BitWriter::InvokeNTimes(int start, int count) {
  if (count != 0) {
    do {
      count = count - 1;
      WriteByte(start);
      start = start + 1;
    } while (count != 0);
  }
}
