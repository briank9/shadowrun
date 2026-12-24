// STATUS: MATCH
// DOES: [Particles] Loads the settings for drawing particles that are 3D shapes.
// NAME: PixelStorm::ShapeRenderer::Load
extern int DAT_01942138;
extern int DAT_01941a54;

struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5();
  virtual Stream& Read(void* p, int n);   // +0x18
};
struct Desc { char pad_0[0xc]; int count; };
struct Finder { int Find(unsigned* v, int table); };   // 0x48dec0
void* __cdecl ClassFactory_CreateObject(Stream* s, Desc* d, int k);
void __cdecl Connect_ParamErrorBase_ctor_dtor();
void __cdecl Wrap_ForwardSwapArgs49ce70(void* p1, int p2, void* p3, void* p4, void* p5, void (__cdecl *p6)());

inline int FindIndex(unsigned* v) { Finder f; return f.Find(v, DAT_01942138); }

namespace PixelStorm {
struct Renderer {
  void vf01(Stream* s, int ver, Desc* d);   // 0x6da6c0
  char pad_0[0x2c];
  int f2c;
  char pad_30[0x58];
};
struct ShapeRenderer : Renderer {
  char pad_88[2];
  char f8a;
  char pad_8b[5];
  char f90[8];
  int f98;
  char f9c;
  char pad_9d[7];
  void* fa4;
  void* fa8;
  void* fac;
  void* fb0;
  void* fb4;
  void vf01(Stream* s, unsigned* ver, Desc* d);
};

// FUNCTION: 006c9930
void ShapeRenderer::vf01(Stream* s, unsigned* ver, Desc* d)
{
  Renderer::vf01(s, FindIndex(ver), d);
  if (d->count <= 0) {
    f8a = 4;
    s->Read(&f9c, 1).Read(f90, 8);
    fa4 = ClassFactory_CreateObject(s, d, DAT_01941a54);
    if (d->count <= 0) {
      fa8 = ClassFactory_CreateObject(s, d, DAT_01941a54);
      if (d->count <= 0) {
        fac = ClassFactory_CreateObject(s, d, DAT_01941a54);
        if (d->count <= 0) {
          fb0 = ClassFactory_CreateObject(s, d, DAT_01941a54);
          if (d->count <= 0) {
            fb4 = ClassFactory_CreateObject(s, d, DAT_01941a54);
            if (d->count <= 0)
              Wrap_ForwardSwapArgs49ce70(f90, 0, this, &f98, &f2c, Connect_ParamErrorBase_ctor_dtor);
          }
        }
      }
    }
  }
}
}
