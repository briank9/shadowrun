// STATUS: MATCH
// DOES: [Magic] Uses a magic when its button is pressed: checks essence and starts the cast.
// NAME: sr::Magic::Use
#define V1(p) virtual void p();
#define V4(p) V1(p##0) V1(p##1) V1(p##2) V1(p##3)
#define V16(p) V4(p##0) V4(p##1) V4(p##2) V4(p##3)

int __stdcall Ordinal_5021(int a, int b, int v);

struct Vec3 {
  float x, y, z;
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct Info {
  char pad_0[0x10];
  int v;          // +0x10
  char pad_14[0x78 - 0x14];
  int k;          // +0x78
  char pad_7c[0x88 - 0x7c];
  float f88;
  char pad_8c[0xa0 - 0x8c];
  int a0;
  int a4;
  int Val() { return (~v & k) | (~k & v); }
};

struct Recv {
  V16(a) V16(b) V16(c) V16(d) V4(e0) V4(e1) V4(e2) V1(e30)   // 0x134 = slot 77
  virtual void Apply(int v);
};
struct RecvTbl { Recv* GetEntryIfValid(); };       // 0x71eac0

struct Target {
  V16(a) V16(b) V16(c) V16(d) V16(e) V16(f) V16(g) V16(h) V16(i) V16(j)
  V4(k0) V4(k1) V4(k2) V1(k30) V1(k31) V1(k32)      // 0x2bc = slot 175
  virtual bool Test(float v);
  char pad_4[0xf90 - 4];
  RecvTbl tbl;    // +0xf90
};
struct Hnd { unsigned h; Target* Get(); };         // 0x71ea70
struct InfoHnd { unsigned h; Info* Get(); };       // 0x7d1880

struct EncF {
  int key;
  int a;
  int b;
  void Set(float v) { Ordinal_5021(a, b, *(int*)&v); }
};

namespace sr {
struct Gust {
  V16(a) V4(b0) V4(b1) V4(b2) V1(b30)               // 0x74 = slot 29
  virtual void Finish();                            // 0x74
  virtual void s78();
  virtual void s7c();
  virtual void Launch(Target* t, int a, int b, float f);   // 0x80
  virtual void Set84(int v);                        // 0x84
  virtual void s88();
  virtual void Abort(int v);                        // 0x8c
  char pad_4[0x18];
  InfoHnd info;   // +0x1c
  char pad_20[8];
  int state;      // +0x28
  EncF enc;       // +0x2c
  Hnd target;     // +0x38
  char pad_3c[0x8c - 0x3c];
  Vec3 pos;       // +0x8c
  char pad_98[0xbb - 0x98];
  bool keepPos;   // +0xbb
  void Apply(Target* t, Info* i);                   // 0x87d8a0
  void CallItems();                                 // 0x87e830
  void vf1C(const Vec3& p);
};

// FUNCTION: 0087ee70
void Gust::vf1C(const Vec3& p)
{
  if (state == 6) {
    Target* t = target.Get();
    Info* i = info.Get();
    if (t->Test((float)i->Val())) {
      if (keepPos)
        pos = p;
      Apply(t, i);
      Set84(1);
      CallItems();
      Launch(t, i->a0, i->a4, i->f88);
      state = 0;
      enc.Set(i->f88);
      return;
    }
    Recv* r = t->tbl.GetEntryIfValid();
    if (r)
      r->Apply(i->Val());
    Abort(1);
  } else if (state == 4) {
    Finish();
  } else if (state == 5) {
    Abort(1);
  }
}
}
