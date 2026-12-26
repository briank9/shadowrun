// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Works out the scale of a sized font in fixed point and the pixel box that holds every character.
// NAME: SizedFont_UpdateScale
struct Face {
  char pad_0[0x294];
  short unitsPerEm;     // +0x294
  char pad_296[2];
  short f298;           // +0x298
  char pad_29a[2];
  short f29c;           // +0x29c
  char pad_29e[4];
  short f2a2;           // +0x2a2
  short f2a4;           // +0x2a4
  short f2a6;           // +0x2a6
  short f2a8;           // +0x2a8
};
struct Metrics { int a, b, c, d, e, f, g; };
extern Metrics g_defaultMetrics;
struct Font {
  Face* face;           // +0x00
  int pad_4;
  float size;           // +0x08
  unsigned flags;       // +0x0c
  float scale;          // +0x10
  float f14;
  float bold;           // +0x18
  int valid;            // +0x1c
  Metrics m;            // +0x20
  short r0, r1, r2, r3; // +0x3c
};
struct Rect { int x; int a; int b; int c; int d; };

void __stdcall Math_ConvertFloatBitsToFixed(int* out, int n, float* in, int count);

// FUNCTION: 00bb239e
int __stdcall Layout_ComputeScreenRect(Font* f, Rect* r)
{
  Face* face = f->face;
  short c = 0, a = 0, b = 0;
  int scale;
  Math_ConvertFloatBitsToFixed(&scale, 4, &f->size, 1);
  int denom = face->unitsPerEm << 4;
  f->m = g_defaultMetrics;
  f->m.a = r->a * scale / denom;
  f->m.d = r->d * scale / denom;
  f->m.g = 2;
  if (f->flags & 2)
    c = (short)(f->bold * 2.0 + 0.5);
  if (f->flags & 1) {
    a = (short)(face->f2a6 / f->scale);
    b = (short)(face->f2a8 / f->scale);
  }
  f->r0 = (short)(((face->f2a2 + a) * f->m.a + 0x800) >> 12);
  f->r1 = (short)(((face->f2a4 + b) * f->m.a + 0x800) >> 12);
  f->r2 = (short)(((face->f29c + c) * f->m.d + 0x800) >> 12);
  f->r3 = (short)(((face->f298 + c) * f->m.d + 0x800) >> 12);
  f->valid = 1;
  return 0;
}
