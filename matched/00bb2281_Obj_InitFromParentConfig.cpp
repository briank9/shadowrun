// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Fills a sized font: typeface with one more user, size, style marks and an empty outline.
// NAME: SizedFont_Init
#include <string.h>
#pragma intrinsic(memset)
struct Face {
  char pad[8];
  int refs;
  char pad0c[0x288];
  short units;
};
struct Font {
  Face* face;
  int refs;
  float scale;
  unsigned flags;
  float factor, sizeX, sizeY;
  int field1c;
  char pad[0x24];
  int a, b;
  short c;
  short data[4];
  int field58;
  char cache[24];
};
extern void __stdcall InitCache(int, void*);

// FUNCTION: 00bb2281
static __declspec(noinline) int __stdcall InitFont(Font* f, Face* face, float scale, unsigned flags) {
  f->face = face;
  f->refs = 1;
  ++face->refs;
  f->scale = scale;
  f->factor = 3.0f;
  f->flags = flags;
  short* units = &face->units;
  f->sizeX = (float)(*units * 0.012199999764561653);
  f->sizeY = (float)(*units * 0.012199999764561653);
  f->field1c = 0;
  f->c = 0;
  f->a = 0;
  f->b = 0;
  f->field58 = 0;
  memset(f->data, 0, sizeof f->data);
  InitCache(1, f->cache);
  return 0;
}

int CreateFont(Font* f, Face* face, float scale, unsigned flags) {
  return InitFont(f, face, scale, flags);
}
