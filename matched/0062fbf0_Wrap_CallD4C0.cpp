// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// STATUS: MATCH
struct BitWriter {
  void WriteByte(int v);
  void Wrap_CallD4C0(int v);
};

// FUNCTION: 0062fbf0
void BitWriter::Wrap_CallD4C0(int v) {
  int n = 8;
  int x = v + 1;
  do {
    n = n - 1;
    WriteByte(x);
    x = x + 1;
  } while (n != 0);
}
