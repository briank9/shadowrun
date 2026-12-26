// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Reads the space to the left of a glyph from the width table of a font file.
// NAME: FontFile_GetLeftBearing
// Table_GetEntryClamped: clamps the index to the entry count, reads a big-endian 16-bit value from the table.
struct Table {
  char pad_0[0x130];
  unsigned char* base;     // +0x130
  char pad_134[0x170 - 0x134];
  unsigned short count;    // +0x170
};

// FUNCTION: 00bb4ae6
unsigned short __stdcall Table_GetEntryClamped(Table* t, int idx) {
  int c = t->count;
  if (idx >= c) {
    idx = c - 1;
  }
  unsigned char* p = t->base + 2 + idx * 4;
  return (unsigned short)((p[0] << 8) | p[1]);
}
