// STATUS: MATCH
// DOES: [Particles] Loads the settings of a movement in which particles hit walls and objects.
// NAME: PixelStorm::Collider::Load
extern int DAT_019427c0;
extern int DAT_01941a54;

struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5();
  virtual Stream& Read(void* p, int n);   // +0x18
};
struct Desc { char pad_0[0xc]; int count; };
struct Finder { int Find(unsigned* v, int table); };   // 0x48dec0
void* __cdecl ClassFactory_CreateObject(Stream* s, Desc* d, int k);

inline int FindIndex(unsigned* v) { Finder f; return f.Find(v, DAT_019427c0); }

namespace PixelStorm {
struct Ballistic {
  void vf01(Stream* s, int ver, Desc* d);   // 0x6eaa90
  char pad_0[0x80];
};
struct Collider : Ballistic {
  void* f80;
  void* f84;
  int f88;
  int pad_8c;
  __int64 f90;
  int f98, f9c, fa0;
  void vf01(Stream* s, unsigned* ver, Desc* d);
};

// FUNCTION: 006e9d80
void Collider::vf01(Stream* s, unsigned* ver, Desc* d)
{
  Ballistic::vf01(s, FindIndex(ver), d);
  if (d->count <= 0) {
    f80 = ClassFactory_CreateObject(s, d, DAT_01941a54);
    if (d->count <= 0) {
      f84 = ClassFactory_CreateObject(s, d, DAT_01941a54);
      if (d->count <= 0) {
        s->Read(&f88, 4);
        s->Read(&f90, 8);
        if ((*ver & 0xfff00000) >= 0x300000)
          s->Read(&f98, 4).Read(&f9c, 4).Read(&fa0, 4);
      }
    }
  }
}
}
