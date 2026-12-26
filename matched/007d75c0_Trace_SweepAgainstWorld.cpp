// STATUS: MATCH (no filler)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Moves a collision shape along dir (its own extent in that direction when dist is 0), tests each of its points against the world and returns true with the hit position in out. Without a hit it writes the start position to out, sends the position to the entry's handler and notifies the global object. (stop: return at the first hit; volatile out and the align(8) handle copy are guesses that fit the code.)
#include <math.h>
#pragma intrinsic(sqrt)

extern const float g_zero;   // 0xf1b18c
extern const float g_one;    // 0xf1b190
extern const float g_negOne;    // 0xf1b1b8
inline float Abs(float f) {
    int bits = *(int*)&f & 0x7fffffff;
    return *(float*)&bits;
}


struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  float X() const { return x; }
  float Y() const { return y; }
  float Z() const { return z; }
  float operator[](int i) const { return (&x)[i]; }
  Vec3 operator+(const Vec3& o) const { return Vec3(X() + o.x, y + o.y, z + o.z); }
  Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
    float Dot(const Vec3& o) const { return x * o.x + y * o.y + z * o.z; }
    float LengthSquared() const { return x * x + y * y + z * z; }
    __forceinline void SetCross(const Vec3& a, const Vec3& b) {
        x = (float)((double)a.y * b.z - (double)a.z * b.y);
        y = (float)((double)a.z * b.x - (double)a.x * b.z);
        z = (float)((double)a.x * b.y - (double)a.y * b.x);
    }
    __forceinline void SetScaled(const Vec3& v, float s) {
        x = (float)((double)v.x * s); y = (float)((double)v.y * s); z = (float)((double)v.z * s);
    }
    Vec3 Cross(const Vec3& o) const {
        return Vec3((float)((double)y * o.z - (double)z * o.y), (float)((double)z * o.x - (double)x * o.z), (float)((double)x * o.y - (double)y * o.x));
    }
  bool operator==(const Vec3& o) const { return x == o.x && y == o.y && z == o.z; }
};
inline float Dotf(const Vec3& a, const Vec3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline const Vec3& ZeroVec() { static Vec3 v(g_zero, g_zero, g_zero); return v; }

struct __declspec(align(16)) Mat43 {
  Vec3 r0, r1, r2, t;
  Vec3& Row(int i) { return (&r0)[i]; }
  const Vec3& Row(int i) const { return (&r0)[i]; }
  void BuildFrame(const Vec3& v, int i, int j, int k);   // 0x5294e0
  Vec3 operator*(const Vec3& v) const {
    return Vec3(Row(0).x * v.x + Row(1).x * v.y + Row(2).x * v.z + t.x,
                Row(0).y * v.x + Row(1).y * v.y + Row(2).y * v.z + t.y,
                Row(0).z * v.x + Row(1).z * v.y + Row(2).z * v.z + t.z);
  }
};

inline void Mat43::BuildFrame(const Vec3& v, int i, int j, int k) {
    float zero = g_zero;
    float lengthSq = v.LengthSquared();
    if (Abs(lengthSq - zero) <= 1.0e-6f) return;
    Vec3 first;
    Vec3 second = (&r0)[j];
    Vec3 third;
    Vec3 crossA = second.Cross(v);
    float a = crossA.LengthSquared();
    if (k == -1) {
        if (Abs(a - zero) <= 1.0e-6f) return;
        k = 3 - i - j;
        float const& s = g_one / (float)sqrt(a);
        third.SetScaled(crossA, s);
        if ((j + 1) % 3 == i) {
            first.SetCross(third, second);
        } else {
            third.x = -third.x; third.y = -third.y; third.z = -third.z;
            first.SetCross(second, third);
        }
    } else {
        first = (&r0)[i];
        Vec3 const& crossB = first.Cross(v);
        float b = crossB.LengthSquared();
        float one = g_one;
        float negOne = g_negOne;
        float inv = one / (float)sqrt(lengthSq);
        first.SetScaled(v, inv);
        if (a > b) {
            if ((j + 1) % 3 == i) {
                float const& s = one / (float)sqrt(a);
                third.SetScaled(crossA, s);
                second.SetCross(first, third);
            } else {
                float const& s = negOne / (float)sqrt(a);
                third.SetScaled(crossA, s);
                second.SetCross(third, first);
            }
        } else {
            if ((j + 1) % 3 == i) {
                float const& s = negOne / (float)sqrt(b);
                third.SetScaled(crossB, s);
                second.SetCross(first, third);
            } else {
                float s = one / (float)sqrt(b);
                third.SetScaled(crossB, s);
                second.SetCross(third, first);
            }
        }
    }
    (&r0)[i] = first;
    (&r0)[j] = second;
    (&r0)[k] = third;
}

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

struct Stamp { unsigned a, b; };
struct Marker {
  char pad_0[0x1d8];
  Stamp stamp;  // 0x1d8
  char flag;          // 0x1e0
};
struct MarkerRef { int h; Marker* Get(); };        // 0x71eac0
extern Stamp g_stamp;                 // 0x1277b08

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
  ~Lock() { Game* g = *(Game* volatile*)&g_Game; g->cs.Leave(); }
};

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];   // 0x11e8cf0

__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  __declspec(align(8)) volatile HandleEntry e;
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
  void Miss(Vec3* out, const Vec3& base, Entry* en);
  bool Sweep(int id, const Vec3* dir, Vec3* volatile out, char allowZero, float dist, char stop);
};

inline void SetOut(Vec3* o, const Vec3& v) { *o = v; }

__forceinline Obj* Lookup(const unsigned& h) { return Resolve(&g_HandleTable[h & 0xffff], h); }
__forceinline void Tracer::Miss(Vec3* out, const Vec3& base, Entry* en) {
  SetOut(out, base);
  Msg16 msg;
  Struct_CopyWithZeroTail(&msg, &base);
  {
    Lock lock;
    en->handler->Apply(&msg);
  }
  Obj* o = Lookup(g_Game->handle);
  o->Notify(this);
  SetOut(out, base);
}
// FUNCTION: 007d75c0
bool Tracer::Sweep(int id, const Vec3* dir, Vec3* volatile out, char allowZero, float dist, char stop) {
  if (IsBelowThreshold(id)) return false;
  bool hit = false; if (IsInactive()) hit = ClosestContact(id, dir, out, stop); if (hit) return true;
  Xform* xf = xform.Get();
  Vec3 base; base = xf->pos;
  Entry* en = entry.Get();
  *out = base;
  if (*dir == ZeroVec()) return allowZero == 0;
  Vec3 flat(dir->x, 0.0f, dir->z);
  Shape* s = GetShape(1);
  float len;
  if (dist == 0.0f) {
    Vec3 l; 
    l.x = xf->r0.Dot(*dir);
    l.y = xf->r1.x * dir->x + xf->r1.y * dir->y + xf->r1.z * dir->z;
    l.z = xf->r2.x * dir->x + xf->r2.y * dir->y + xf->r2.z * dir->z;
    l.x *= s->xScale;
    if (l.z > 0.0f) l.z *= s->zPos; else l.z *= s->zNeg;
    if (l.y > 0.0f) l.y *= s->yPos; else l.y *= s->yNeg;
    len = (float)sqrt(l.x * l.x + l.y * l.y + l.z * l.z);
  } else len = dist;
  Mat43 m;
  m.Row(0) = Vec3(g_one, g_zero, g_zero);
  m.Row(1) = Vec3(g_zero, g_one, g_zero);
  m.Row(2) = Vec3(g_zero, g_zero, g_one);
  m.Row(3) = Vec3(g_zero, g_zero, g_zero);
  m.BuildFrame(flat, 2, 1, 0);
  Vec3 pos = s->offset + base;
  pos.x = dir->x * len + pos.x;
  pos.y = dir->y * len + pos.y;
  pos.z = dir->z * len + pos.z;
  m.t = pos;
  
  Marker* mk = marker.Get();
  if (mk) {
    mk->flag = 1;
    mk->stamp = g_stamp;
  }
  int res = 0; hit = false;
  for (int i = 0; i < s->nPts; i++) {
    const Vec3& p = s->pts[i]; const Vec3& lp = Vec3(p.x * s->scale.x, p.y * s->scale.y, p.z * s->scale.z);
    Vec3 w = m * lp;
    if (!hit) SetOut(out, w);
    if (QueryPoint(en, &w, &res, stop == 0)) {
      if (!stop && !hit && !FindNearest(id, dir, &base, out)) return false;
      hit = true;
      if (stop) break;
    }
  }
  if (hit) return true;
  Miss(out, base, en);
  return false;
}
