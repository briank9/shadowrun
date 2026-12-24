// STATUS: MATCH
// DOES: [AI] Starts standing guard: the bot takes the nearest guard place, or stays where it is.
// NAME: sr::State_Guard::Enter
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
  float LengthSq() const { return x * x + y * y + z * z; }
};

struct Point { char pad_0[0x1c]; Vec3 pos; };
struct Body { char pad_0[0x24]; Vec3 pos; };

struct Mode {
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual void Hold(int on);
  int pad_4;
  int type;          // +0x8
  int n;             // +0xc
};
struct Query {
  virtual void s0();
  virtual Point* Get(int a, int i);
  virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
  virtual int Count(int a);
  virtual void End(int a);
};
struct Obj {
  virtual void u00(); virtual void u01(); virtual void u02(); virtual void u03();
  virtual void u04(); virtual void u05(); virtual void u06(); virtual void u07();
  virtual void u08(); virtual void u09(); virtual void u0a(); virtual void u0b();
  virtual void u0c(); virtual void u0d(); virtual void u0e(); virtual void u0f();
  virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13();
  virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17();
  virtual void u18(); virtual void u19(); virtual void u1a(); virtual void u1b();
  virtual void u1c(); virtual void u1d(); virtual void u1e(); virtual void u1f();
  virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23();
  virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27();
  virtual void u28(); virtual void u29(); virtual void u2a(); virtual void u2b();
  virtual void u2c(); virtual void u2d(); virtual void u2e(); virtual void u2f();
  virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33();
  virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37();
  virtual void u38(); virtual void u39(); virtual void u3a(); virtual void u3b();
  virtual void u3c(); virtual void u3d(); virtual void u3e(); virtual void u3f();
  virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43();
  virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47();
  virtual void u48(); virtual void u49(); virtual void u4a(); virtual void u4b();
  virtual void u4c(); virtual void u4d(); virtual void u4e(); virtual void u4f();
  virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53();
  virtual void u54(); virtual void u55(); virtual void u56(); virtual void u57();
  virtual void u58(); virtual void u59(); virtual void u5a(); virtual void u5b();
  virtual void u5c(); virtual void u5d(); virtual void u5e(); virtual void u5f();
  virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63();
  virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67();
  virtual void u68(); virtual void u69(); virtual void u6a(); virtual void u6b();
  virtual void u6c(); virtual void u6d(); virtual void u6e(); virtual void u6f();
  virtual void u70(); virtual void u71(); virtual void u72();
  virtual Body* GetBody();                    // 0x1cc
  char pad_8[0x28];
  double t;          // +0x30
  char pad_38[0x50];
  Query* q;          // +0x88
  char pad_8c[0xf8];
  Mode* mode;        // +0x184
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace gaia {
struct State_nullLower {
  void* vt;
  char pad_4[0x1c];
  unsigned h;        // +0x20
  void vf36();       // 0x5b7de0
};
}

namespace sr {
struct State_Guard : gaia::State_nullLower {
  char pad_24[0x20];
  Vec3 target;       // +0x44
  double start;      // +0x50
  bool b58;          // +0x58
  char pad_59[0x17];
  double next;       // +0x70
  void UpdateBounds();  // 0x836630
  void vf36();
};

// FUNCTION: 008368a0
void State_Guard::vf36()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  Mode* m = o->mode;
  if (m->type == 4) {
    gaia::State_nullLower::vf36();
    return;
  }
  if (m->n > 1)
    m->Hold(1);
  start = o->t;
  b58 = false;
  if (o->q->Count(0) != 0) {
    float best = 3.402823466e+38F;
    int n = o->q->Count(0);
    for (int i = 0; i < n; i++) {
      Point* p = o->q->Get(0, i);
      float d = (o->GetBody()->pos - p->pos).LengthSq();
      if (d < best) {
        best = d;
        target = p->pos;
      }
    }
    UpdateBounds();
    o->q->End(0);
  }
  next = o->t + 1.0;
  gaia::State_nullLower::vf36();
}
}
