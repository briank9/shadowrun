// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Creates a sized font; the size is given in pixels or in points (then times 4/3).
// NAME: SizedFont_Create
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
extern Font* __stdcall Allocate(unsigned);
extern void __stdcall Free(Font*);

static __declspec(noinline) int __stdcall InitFont(Font* f, Face* face, float scale, unsigned flags) {
  f->face = face;
  f->refs = 1;
  ++face->refs;
  f->scale = scale;
  f->factor = 3.0f;
  f->flags = flags;
  short* units = &face->units;
  f->sizeX = (float)(*units * 0.0122);
  f->sizeY = (float)(*units * 0.0122);
  f->field1c = 0;
  f->c = 0;
  f->a = 0;
  f->b = 0;
  f->field58 = 0;
  memset(f->data, 0, sizeof f->data);
  InitCache(1, f->cache);
  return 0;
}

// FUNCTION: 00bb2326
int __stdcall Font_CreatePoints(Face* face, float size, unsigned flags, int units, Font** out) {
    if (units == 3)
        size *= 1.3333334f;
    else if (units != 0)
        return 0x80000006;
    *out = 0;
    if (!face)
        return 0x80000006;
    Font* font = Allocate(sizeof(Font));
    *out = font;
    int hr;
    if (!font)
        hr = -8;
    else {
        hr = InitFont(font, face, size, flags);
        if (hr < 0) {
            Free(font);
            *out = 0;
        }
    }
    return hr;
}
