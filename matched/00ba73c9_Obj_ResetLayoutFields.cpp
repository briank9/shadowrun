// STATUS: MATCH
// FLAGS: /O1 /Gy
// Obj_ResetLayoutFields: zeroes the layout fields (eight dwords, four words, one byte).
struct Layout {
  int f0, f1, f2, f3, f4, f5, f6, f7;   // +0x00..+0x1c
  unsigned short w20, w22, w24, w26;    // +0x20..+0x26
  unsigned char b28;                    // +0x28
  void Reset();
};

// FUNCTION: 00ba73c9
void Layout::Reset() {
  f0 = 0;
  f1 = 0;
  f2 = 0;
  f3 = 0;
  f4 = 0;
  f5 = 0;
  f6 = 0;
  f7 = 0;
  w20 = 0;
  w22 = 0;
  w24 = 0;
  w26 = 0;
  b28 = 0;
}
