// STATUS: MATCH
// NOTE: The identical-arm test of seg is a no-code knob: its extra use puts seg in ebx and start in the dead slot of code.
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Finds the glyph number of a character in the table of a font file (kinds 0 and 4), or 0.
// NAME: FontFile_CharToGlyph
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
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
    int ro;
    GetBE16(ro, rp);
    int delta = (short)(((unsigned char*)dp)[0] << 8) | ((unsigned char*)dp)[1];
    if (ro == 0) {
      r = delta + code;
    } else {
      unsigned short* q = (unsigned short*)((unsigned char*)rp + ro) + (code - start);
      GetBE16(r, q);
      if (r != 0) {
        r += delta;
        if (seg > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
      }
    }
  }
  return r % 65536;
}
