// STATUS: MATCH
// DOES: [Particles] Loads the settings for drawing a trail as a tube or ribbon.
// NAME: PixelStorm::TubeRenderer::Load
extern int DAT_01942170;
extern int DAT_01941a54;

struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5();
  virtual Stream& Read(void* p, int n);   // +0x18
};
struct Desc { char pad_0[0xc]; int count; };
struct Finder { int Find(unsigned* v, int table); };   // 0x48dec0
void* __cdecl ClassFactory_CreateObject(Stream* s, Desc* d, int k);

inline int FindIndex(unsigned* v) { Finder f; return f.Find(v, DAT_01942170); }

namespace PixelStorm {
struct Renderer {
  void vf01(Stream* s, int ver, Desc* d);   // 0x6da6c0
  char pad_0[0x8a];
  char f8a;
  char pad_8b[5];
  void* f90;
  void* f94;
  void* f98;
  void* f9c;
  char fa0, fa1, fa2;
};
struct PassRenderer : Renderer {
  void vf01(Stream* s, unsigned* ver, Desc* d);
};

// FUNCTION: 006d5450
void PassRenderer::vf01(Stream* s, unsigned* ver, Desc* d)
{
  Renderer::vf01(s, FindIndex(ver), d);
  if (d->count <= 0) {
    f8a = 0;
    s->Read(&fa0, 1);
    s->Read(&fa1, 1).Read(&fa2, 1);
    f90 = ClassFactory_CreateObject(s, d, DAT_01941a54);
    if (d->count <= 0) {
      f94 = ClassFactory_CreateObject(s, d, DAT_01941a54);
      if (d->count <= 0) {
        f98 = ClassFactory_CreateObject(s, d, DAT_01941a54);
        if (d->count <= 0)
          f9c = ClassFactory_CreateObject(s, d, DAT_01941a54);
      }
    }
  }
}
}
