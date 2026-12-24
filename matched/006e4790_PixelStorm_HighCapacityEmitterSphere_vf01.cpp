// STATUS: MATCH
// DOES: [Particles] Loads the settings of an emitter in the shape of a sphere, for very many particles.
// NAME: PixelStorm::HighCapacityEmitterSphere::Load
extern int DAT_019421c0;

struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5();
  virtual Stream* Read(void* p, int n);   // +0x18
};
struct Desc { char pad_0[0xc]; int count; };
struct Finder { int Find(unsigned* v, int table); };   // 0x48dec0

inline int FindIndex(unsigned* v) { Finder f; return f.Find(v, DAT_019421c0); }

namespace PixelStorm {
struct Emitter {
  void vf01(Stream* s, int ver, Desc* d);   // 0x6e5f50
};
struct HighCapacityEmitterSphere : Emitter {
  char pad_0[0x40];
  char f40;
  char pad_41[3];
  int f44, f48, f4c, f50, f54, f58, f5c;
  int f60, f64;
  int f68, f6c, f70, f74, f78, f7c, f80, f84;
  void vf01(Stream* s, unsigned* ver, Desc* d);
};

// FUNCTION: 006e4790
void HighCapacityEmitterSphere::vf01(Stream* s, unsigned* ver, Desc* d)
{
  Emitter::vf01(s, FindIndex(ver), d);
  if (d->count <= 0) {
    s->Read(&f50, 4)->Read(&f54, 4)->Read(&f58, 4)->Read(&f5c, 4)
     ->Read(&f68, 4)->Read(&f6c, 4)->Read(&f44, 4)->Read(&f48, 4)
     ->Read(&f4c, 4)->Read(&f70, 4)->Read(&f74, 4)->Read(&f78, 4)
     ->Read(&f7c, 4)->Read(&f80, 4)->Read(&f84, 4);
    if ((*ver & 0xfff00000) < 0x200000)
      f40 = 0;
    else
      s->Read(&f40, 1);
  }
}
}
