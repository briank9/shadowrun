// STATUS: MATCH
// DOES: [Files] Writes a float with a given number of bits to a stream after moving it into a range.
// BitWriter::ScaleAndPut (thiscall, 4 stack args, returns this): r = Math_ScaleToRange(*p, a2, a3, a4); PutBits(&r, 4, a4).
int __cdecl Math_ScaleToRange(int a, int b, int c, int d);

struct BitWriter {
  void PutBits(int* p, int n, int v);
  BitWriter* ScaleAndPut(int* p, int a2, int a3, int a4);
};

// FUNCTION: 0x0048ff60
BitWriter* BitWriter::ScaleAndPut(int* p, int a2, int a3, int a4) {
  int r = Math_ScaleToRange(*p, a2, a3, a4);
  PutBits(&r, 4, a4);
  return this;
}
