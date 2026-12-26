// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Marks the last point of a path as the end of its outline.
// NAME: GlyphPath_EndFigure
struct Bitstream {
  int f0;
  int f4;
  char pad_8[8];
  int f10;
  char f14;
  int SetLastByteFlag();
};
// FUNCTION: 00bb664b
int __stdcall Bitstream_SetLastByteFlag(Bitstream* b) {
  if (b->f14 != 0) {
    unsigned char* p = (unsigned char*)(b->f10 + b->f4 - 1);
    *p |= 0x80;
    b->f14 = 0;
  }
  return 0;
}
