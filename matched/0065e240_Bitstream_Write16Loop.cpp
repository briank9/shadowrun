// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// STATUS: MATCH
// DOES: [Network] Writes or reads a given number of 16-bit values of a network message, one after another.
struct BitStream {
  void Write16Bits(int v);
  void Write16Loop(int start, int count);
};

// FUNCTION: 0065e240
void BitStream::Write16Loop(int start, int count) {
  if (count != 0) {
    do {
      count = count - 1;
      Write16Bits(start);
      start = start + 2;
    } while (count != 0);
  }
}
