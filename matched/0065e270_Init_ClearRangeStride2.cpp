// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// STATUS: MATCH
struct BitStream {
  void Write16Bits(int v);
  void Write16Loop(int start, int count);
};

// FUNCTION: 0065e270
void BitStream::Write16Loop(int start, int count) {
  if (count != 0) {
    do {
      count = count - 1;
      Write16Bits(start);
      start = start + 2;
    } while (count != 0);
  }
}
