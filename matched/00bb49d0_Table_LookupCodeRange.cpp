// STATUS: 50.9% TrueType cmap fmt0/fmt4 lookup; logic right, original spills `start` to the dead code-param slot [ebp+0xc] (seg in ebx), ours keeps start in ebx
// FLAGS: /O1 /Oy- /Gy
struct Font {
  char pad_0[0x138];
  unsigned char* cmap;   // +0x138
  char pad_13c[0x166 - 0x13c];
  short numGlyphs;       // +0x166
};

#define BE16(p) ((((unsigned char*)(p))[0] << 8) | ((unsigned char*)(p))[1])

static __forceinline void GetBE16(int& v, const void* p) { v = BE16(p); }

// FUNCTION: 00bb49d0
int __stdcall Table_LookupCodeRange(Font* f, int code) {
  unsigned char* cmap = f->cmap;
  if (*(short*)cmap == 0) {
    int g;
    if ((unsigned)code > 0xff || (g = cmap[code + 6]) < 0 || g >= f->numGlyphs)
      return 0;
    return g;
  }
  unsigned short* p = (unsigned short*)(cmap + 14);
  unsigned short* ends = p;
  while (code > BE16(p)) p++;
  int seg = p - ends;
  int segCount = (unsigned short)(cmap[6] << 7) | (cmap[7] >> 1);
  unsigned short* starts = ends + segCount + 1;
  int start;
  GetBE16(start, starts + seg);
  int r;
  if (code == 0xffff || code < start) {
    r = 0;
  } else {
    unsigned short* deltas = starts + segCount;
    unsigned short* dp = deltas + seg;
    unsigned short* rp = deltas + (segCount + seg);
    int ro = BE16(rp);
    int delta = (short)(((unsigned char*)dp)[0] << 8) | ((unsigned char*)dp)[1];
    if (ro == 0) {
      r = delta + code;
    } else {
      unsigned char* q = (unsigned char*)rp + ro + (code - start) * 2;
      r = BE16(q);
      if (r != 0) r += delta;
    }
  }
  return r % 65536;
}
