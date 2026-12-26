// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Hands out the width of the box that holds every character at the size of the font, with the additions for slanted and bold text.
// NAME: SizedFont_GetBoxWidth
#include <math.h>
struct Face {
  char pad_0[0x294];
  short unitsPerEm;
  char pad_296[0x2a2 - 0x296];
  short descender;
  short ascender;
  short lineGapA;
  short lineGapB;
};
struct Font {
  Face* face;
  int pad_4;
  float size;
  unsigned flags;
  float scale;
  float bold;
};

// FUNCTION: 00bb2978
int __stdcall Layout_ComputeNormalizedFloat(Font* f, float* out)
{
  int r;
  if (f == 0) {
    r = 0x80000006;
  } else {
    unsigned flags = f->flags;
    Face* face = f->face;
    short h = face->ascender - face->descender;
    if (flags & 1) {
      h = (short)(h - face->lineGapA / f->scale);
      h = (short)(h + face->lineGapB / f->scale);
    }
    if (flags & 2) {
      h += (short)ceil(f->bold * 2.0);
    }
    *out = (h * f->size) / f->face->unitsPerEm;
    r = 0;
  }
  return r;
}
