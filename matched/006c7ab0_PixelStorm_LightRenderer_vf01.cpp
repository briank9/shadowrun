// STATUS: MATCH
// DOES: [Particles] Loads the settings for drawing particles that give light.
// NAME: PixelStorm::LightRenderer::Load
extern int DAT_0194212c;
extern int DAT_01941a54;

struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5();
  virtual void Read(void* p, int n);   // +0x18
};
struct Desc { char pad_0[0xc]; int count; };
struct Finder { int Find(unsigned* v, int table); };   // 0x48dec0
void* __cdecl ClassFactory_CreateObject(Stream* s, Desc* d, int k);

inline int FindIndex(unsigned* v) { Finder f; return f.Find(v, DAT_0194212c); }

namespace PixelStorm {
struct Renderer {
  void vf01(Stream* s, int ver, Desc* d);   // 0x6da6c0
  char pad_0[0x4c];
  int f4c;
  char f50, f51, f52;
};
struct LightRenderer : Renderer {
  char pad_54[0x36];
  char f8a;
  char pad_8b[5];
  int f90;
  void* f94;
  int f98;
  void vf01(Stream* s, unsigned* ver, Desc* d);
};

// FUNCTION: 006c7ab0
void LightRenderer::vf01(Stream* s, unsigned* ver, Desc* d)
{
  Renderer::vf01(s, FindIndex(ver), d);
  if (d->count <= 0) {
    f8a = 4;
    f50 = 0;
    f4c = 4;
    f51 = 0;
    f52 = 0;
    s->Read(&f90, 1);
    f94 = ClassFactory_CreateObject(s, d, DAT_01941a54);
    if (d->count <= 0 && (*ver & 0xfff00000) >= 0x800000)
      s->Read(&f98, 4);
  }
}
}
