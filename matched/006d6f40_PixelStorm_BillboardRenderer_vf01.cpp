// STATUS: MATCH
// DOES: [Particles] Loads the settings for drawing particles that are flat pictures.
// NAME: PixelStorm::BillboardRenderer::Load
extern int DAT_0194217c;
extern int DAT_01941a54;

struct Stream;
struct Desc { char pad_0[0xc]; int count; };
struct Finder { int Find(unsigned* v, int table); };   // 0x48dec0
void* __cdecl ClassFactory_CreateObject(Stream* s, Desc* d, int k);

inline int FindIndex(unsigned* v) { Finder f; return f.Find(v, DAT_0194217c); }

namespace PixelStorm {
struct Renderer {
  void vf01(Stream* s, int ver, Desc* d);   // 0x6da6c0
  char pad_0[0x4c];
  int f4c;
  char f50, f51, f52;
};
struct BillboardRenderer : Renderer {
  char pad_54[0x36];
  char f8a;
  char pad_8b[5];
  void* f90;
  void* f94;
  void* f98;
  void* f9c;
  void* fa0;
  void* fa4;
  void vf01(Stream* s, unsigned* ver, Desc* d);
};

// FUNCTION: 006d6f40
void BillboardRenderer::vf01(Stream* s, unsigned* ver, Desc* d)
{
  Renderer::vf01(s, FindIndex(ver), d);
  if (d->count <= 0) {
    f8a = 4;
    f4c = 4;
    f51 = 3;
    f52 = 2;
    f90 = ClassFactory_CreateObject(s, d, DAT_01941a54);
    if (d->count <= 0) {
      fa0 = ClassFactory_CreateObject(s, d, DAT_01941a54);
      if (d->count <= 0) {
        fa4 = ClassFactory_CreateObject(s, d, DAT_01941a54);
        if (d->count <= 0) {
          f98 = ClassFactory_CreateObject(s, d, DAT_01941a54);
          if (d->count <= 0) {
            f9c = ClassFactory_CreateObject(s, d, DAT_01941a54);
            if (d->count <= 0 && (*ver & 0xfff00000) >= 0x600000)
              f94 = ClassFactory_CreateObject(s, d, DAT_01941a54);
          }
        }
      }
    }
  }
}
}
