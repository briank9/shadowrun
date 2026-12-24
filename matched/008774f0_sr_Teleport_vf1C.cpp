// STATUS: MATCH
// DOES: [Magic] Uses teleport: remembers direction and target and ends the grappling hook.
// NAME: sr::Teleport::Use
#define V1(p) virtual void p();
#define V4(p) V1(p##0) V1(p##1) V1(p##2) V1(p##3)
#define V16(p) V4(p##0) V4(p##1) V4(p##2) V4(p##3)

int __stdcall Ordinal_5021(int a, int b, int v);
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)

struct Vec3 {
  float x, y, z;
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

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
  int Val2() { return (v & ~k) | (k & ~v); }
};

struct Recv {
  V16(a) V16(b) V16(c) V16(d) V4(e0) V4(e1) V4(e2) V1(e30)   // 0x134 = slot 77
  virtual void Apply(int v);
};
struct RecvTbl { Recv* GetEntryIfValid(); };       // 0x71eac0

struct Owner {
  V16(a) V16(b) V16(c) V4(d0) V4(d1)                // 0xe0 = slot 56
  virtual bool IsActive();
};

struct Placed {
  char pad_0[0x24];
  Vec3 pos;       // +0x24
};

struct Target {
  V16(a) V16(b) V16(c) V16(d) V4(e0) V4(e1) V1(e20)   // 0x124 = slot 73
  virtual Placed* GetPlaced(int i);
  V16(f) V16(g) V16(h) V16(i) V16(j) V16(k) V4(l0) V1(l1)  // 0x2bc = slot 175
  virtual bool Test(float v);
  char pad_4[0x84 - 4];
  unsigned owner;  // +0x84
  char pad_88[0xb88 - 0x88];
  unsigned mask;  // +0xb88
  char pad_b8c[0xf90 - 0xb8c];
  RecvTbl tbl;    // +0xf90
  bool Flags_TestBitClear0xB88(int bit);            // 0x7a9760
  void Notify();                                    // 0x7d8920
};
struct InfoHnd { unsigned h; Info* Get(); };       // 0x8773a0

struct EncF {
  int key;
  int a;
  int b;
  void Set(float v) { Ordinal_5021(a, b, *(int*)&v); }
};

namespace sr {
struct Teleport {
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
  unsigned target; // +0x38
  char pad_3c[0xd8 - 0x3c];
  Vec3 dir;       // +0xd8
  Vec3 dest;      // +0xe4
  char pad_f0[0x13f - 0xf0];
  bool fired;     // +0x13f
  float timer;    // +0x140
  void Apply(Target* t, Info* i);                   // 0x87d8a0
  void CallItems();                                 // 0x87e830
  void vf1C(const Vec3& p);
};

// FUNCTION: 008774f0
void Teleport::vf1C(const Vec3& p)
{
  Target* t = (Target*)Resolve(&g_HandleTable[target & 0xffff], target);
  Owner* o = (Owner*)Resolve(&g_HandleTable[t->owner & 0xffff], t->owner);
  if (o && o->IsActive()) {
    const Vec3& q = t->GetPlaced(0)->pos;
    dir.x = p.x - q.x;
    dir.y = p.y - q.y;
    dir.z = p.z - q.z;
    float len2 = dir.x * dir.x + dir.y * dir.y + dir.z * dir.z;
    float len = (float)sqrt(len2);
    float inv = 1.0 / len;
    dir.x *= inv;
    dir.y *= inv;
    dir.z *= inv;
    dest = p;
  }
  if (t->Flags_TestBitClear0xB88(0)) {
    if (state == 6) {
      Info* i = info.Get();
      if (t->Test((float)i->Val())) {
        Apply(t, i);
        fired = true;
        timer = 0.1f;
        CallItems();
        Launch(t, i->a0, i->a4, i->f88);
        state = 0;
        enc.Set(i->f88);
      } else {
        Recv* r = t->tbl.GetEntryIfValid();
        if (r) {
          Info* ii = i ? i : i;
          r->Apply(ii->Val2());
        }
        Abort(1);
      }
    } else if (state == 4) {
      Finish();
    } else if (state == 5) {
      Abort(1);
    }
  } else {
    Abort(1);
  }
  t->Notify();
}
}
