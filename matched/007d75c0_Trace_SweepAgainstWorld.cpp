// STATUS: 29.5% - unneeded volatile removed; calls, branches, EH frame, out/dir regs right; frame 0x98 vs 0xb8 so all stack offsets differ, loop float scheduling differs
#include <math.h>
#pragma intrinsic(sqrt)

extern const float g_zero;   // 0xf1b18c
extern const float g_one;    // 0xf1b190

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  Vec3 operator+(const Vec3& o) const { return Vec3(x + o.x, y + o.y, z + o.z); }
  Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
  bool operator==(const Vec3& o) const { return x == o.x && y == o.y && z == o.z; }
};
inline const Vec3& ZeroVec() { static Vec3 v(g_zero, g_zero, g_zero); return v; }

struct __declspec(align(16)) Mat43 {
  Vec3 r0, r1, r2, t;
  __declspec(noalias) void BuildFrame(const Vec3* v, int a, int b, int c);   // 0x5294e0
  Vec3 operator*(const Vec3& v) const {
    return Vec3(v.x * r0.x + v.y * r1.x + v.z * r2.x + t.x,
                v.x * r0.y + v.y * r1.y + v.z * r2.y + t.y,
                v.x * r0.z + v.y * r1.z + v.z * r2.z + t.z);
  }
};

struct Xform {
  char pad_0[0x90];
  Vec3 r0, r1, r2;    // 0x90
  Vec3 pos;           // 0xb4
};
struct XformRef { int h; Xform* Get(); };          // 0x4ce200

struct Handler { void Apply(void* msg); };  // 0xb58fc0
struct Entry {
  char pad_0[0x48];
  Handler* handler;   // 0x48
};
struct EntryRef { int h; Entry* Get(); };          // 0x5bb620

struct Shape {
  char pad_0[0x110];
  float zPos, zNeg;   // 0x110
  float yPos, yNeg;   // 0x118
  float xScale;       // 0x120
  char pad_124[0x40];
  Vec3* pts;          // 0x164
  int nPts;           // 0x168
  Vec3 scale;         // 0x16c
  Vec3 offset;        // 0x178
};

struct Marker {
  char pad_0[0x1d8];
  unsigned stamp[2];  // 0x1d8
  char flag;          // 0x1e0
};
struct MarkerRef { int h; Marker* Get(); };        // 0x71eac0
extern unsigned g_stamp[2];                 // 0x1277b08

struct Msg16 { int d[4]; };
void Struct_CopyWithZeroTail(Msg16* dst, const Vec3* src);   // 0x609fd0

struct SyncCS {
  void Enter();       // 0xbbb660
  void Leave();       // 0xbbb6a0
};
struct Obj;
struct Game {
  char pad_0[0x9c];
  unsigned handle;    // 0x9c
  char pad_a0[0x90];
  SyncCS cs;          // 0x130
};
extern Game* g_Game;  // 0x12790c4

struct Lock {
  Lock() { g_Game->cs.Enter(); }
  ~Lock() { g_Game->cs.Leave(); }
};

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];   // 0x11e8cf0

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Tracer;
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e();
  virtual void Notify(Tracer* t);   // +0xbc
};

struct Tracer {
  char pad_0[0x60];
  XformRef xform;     // 0x60
  char pad_64[0x3c];
  EntryRef entry;     // 0xa0
  char pad_a4[0xeec];
  MarkerRef marker;   // 0xf90

  bool IsBelowThreshold(int id);                                            // 0x8dc7e0
  bool IsInactive();                                                        // 0x7ade90
  bool ClosestContact(int id, const Vec3* dir, Vec3* out, char stop);       // 0x7d3530
  Shape* GetShape(int k);                                                   // 0x7d5ff0
  bool QueryPoint(Entry* e, const Vec3* pt, int* res, bool flag);           // 0x7ad350
  bool FindNearest(int id, const Vec3* dir, const Vec3* base, Vec3* out);   // 0x7d7db0
  bool Sweep(int id, const Vec3* dir, Vec3* out, char allowZero, float dist, char stop);
};

inline void SetOut(Vec3* o, const Vec3& v) { *o = v; }

// FUNCTION: 007d75c0
bool Tracer::Sweep(int id, const Vec3* dir, Vec3* volatile out, char allowZero, float dist, char stop) {
  if (IsBelowThreshold(id)) return false;
  if (IsInactive() && ClosestContact(id, dir, out, stop)) return true;
  Xform* xf = xform.Get();
  Vec3 base = xf->pos;
  Entry* en = entry.Get();
  SetOut(out, base);
  if (*dir == ZeroVec()) return allowZero == 0;
  Vec3 flat(dir->x, 0.0f, dir->z);
  Shape* s = GetShape(1);
  float len = dist;
  if (len == 0.0f) {
    Vec3 l(xf->r0.y * dir->y + dir->x * xf->r0.x + xf->r0.z * dir->z,
           xf->r1.y * dir->y + xf->r1.x * dir->x + xf->r1.z * dir->z,
           xf->r2.y * dir->y + xf->r2.x * dir->x + xf->r2.z * dir->z);
    float a = s->xScale * l.x;
    float b = (l.z > 0.0f ? s->zPos : s->zNeg) * l.z;
    float c = (l.y > 0.0f ? s->yPos : s->yNeg) * l.y;
    float sq = c * c + a * a + b * b;
    len = (float)sqrt((double)sq);
  }
  Mat43 m;
  m.r0 = Vec3(g_one, g_zero, g_zero);
  m.r1 = Vec3(g_zero, g_one, g_zero);
  m.r2 = Vec3(g_zero, g_zero, g_one);
  m.t = Vec3(g_zero, g_zero, g_zero);
  m.BuildFrame(&flat, 2, 1, 0);
  Vec3 pos = *dir * len + (s->offset + base);
  m.t = pos;
  Marker* mk = marker.Get();
  if (mk) {
    mk->flag = 1;
    mk->stamp[0] = g_stamp[0];
    mk->stamp[1] = g_stamp[1];
  }
  int res = 0;
  bool hit = false;
  for (int i = 0; i < s->nPts; i++) {
    Vec3 lp(s->pts[i].x * s->scale.x, s->pts[i].y * s->scale.y, s->pts[i].z * s->scale.z);
    Vec3 w = m * lp;
    if (!hit) SetOut(out, w);
    if (QueryPoint(en, &w, &res, stop == 0)) {
      if (!stop && !hit && !FindNearest(id, dir, &base, out)) return false;
      hit = true;
      if (stop) return true;
    }
  }
  if (hit) return true;
  SetOut(out, base);
  Msg16 msg;
  Struct_CopyWithZeroTail(&msg, &base);
  {
    Lock lock;
    en->handler->Apply(&msg);
  }
  Obj* o = Resolve(&g_HandleTable[g_Game->handle & 0xffff], g_Game->handle);
  o->Notify(this);
  SetOut(out, base);
  return false;
}
