// STATUS: 99.6% slots fixed: struct L {hit,origin} (origin by placement new), struct MS {mode,scale}; else branch through inline DotTo helper. Normalize via Len() with m[0] leaf + dead vy: all xmm roles now right (4 insns differ, was 6). Still: Normalize loads y ([esp+28]->xmm4) before x ([esp+24]->xmm3); orig loads x first. Tried: ~40 Normalize forms, operator- forms, volatile/barrier, knobs x3, flags; dummy const float& count sweeps (point 28) at 16+ positions x leaf forms (~17k variants), barriers/named locals, Normalize call forms: wall at this load order.
#include <math.h>
struct PTag {};
inline void* operator new(size_t, PTag, void* p) { return p; }

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
  Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
  Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
  __forceinline float Dot(const Vec3& v) const { return y * v.y + x * v.x + z * v.z; }
  float Len() { float* m = &x; Vec3& r = *this; return sqrtf(m[0] * m[0] + y * y + z * z); }
  void Normalize() {
    float* m = &x; Vec3& r = *this;
    float inv = 1.0f / Len();
    float vy = y;
    m[0] = inv * m[0]; y *= inv; z *= inv;
  }
  static const Vec3& Zero();                          // 0x4a8ec0
  static const Vec3& Epsilon();                       // 0x4a8f00
  bool Near(const Vec3&, const Vec3&) const;          // 0x4a8f40
  float GetDot(const Vec3&) const;                    // 0x4f88b0
  void ToYawPitch(const Vec3&);                       // 0x598270
};
struct Mat { Vec3 row[3], pos; };
struct Config {
  char pad0[0x349];
  bool normalA, altA, normalB, altB;
  char pad34d[0x43c - 0x34d];
  float f2, f4, f6, f1, f3, f5;
};
struct Def { int id; Config* Get(); };                 // 0x77d080
struct Item { char pad0[0x1c]; Def def; bool Busy(); }; // 0x888770
struct Slot { int id; Item* Get(); };                  // 0x71eb40
struct Kind { unsigned bits; Kind(const Kind&); };
struct Params { char pad0[0x6b8]; float angle; };
struct ParamsRef { int h; Params* Get(); };            // 0x6fd750
struct Obj { char pad0[0xb4]; Vec3 pos; };
struct Ref { unsigned h; Obj* Resolve(); };            // 0x4ce200
struct Type { bool IsA(Type*); };                     // 0x488ca0
extern Type* g_special;
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##a) V4(n##b) V4(n##c) V4(n##d)
struct Target {
  V16(a) V16(b) V16(c) V16(d) V4(e) V4(f) virtual void v72();
  virtual Mat* Frame(Obj*);                            // 0x124
  int pad4;
  Type* type;
  char padc[0x1c - 0xc];
  ParamsRef params;
  char pad20[0x60 - 0x20];
  Ref ref;
  void WorldPoints(Params*, Vec3*, Vec3*, float*);     // 0x7aec50
};
#undef V16
#undef V4
void Closest(const Vec3&, const Vec3&, const Vec3&, const Vec3&, const Vec3&, float, Vec3*, Vec3*); // 0x8f23a0
struct Entry { unsigned id; void* Lookup(); };          // 0x7aba60
struct Other { unsigned id; void* Get(); };             // 0x7aba10
struct Actor {
  char pad0[0x1c];
  ParamsRef params;
  char pad20[0x354 - 0x20];
  Other* refs;
  int pad358;
  Entry* first;
  int pad360;
  int index;
  char pad368[0x7fc - 0x368];
  Entry* second;
  char pad800[0x833 - 0x800];
  unsigned char active;
  char pad834[4];
  Slot slots[4];
  char pad848[0x868 - 0x848];
  float timer;
  char pad86c[0x984 - 0x86c];
  float elapsed;
  char pad988[0xbd0 - 0x988];
  Vec3 forward;
  Kind GetKind();                                      // 0x611c90
  bool Enabled(int);                                   // 0x7d8ca0
  bool HasFlag(int);                                   // 0x7d8d20
  Vec3 Position();                                     // 0x7ab420
  void Transform(Mat*);                                // 0x7af4c0
  bool Check(void*, void*, void*, int);                // 0x93ef10
  void ComputeBlendParams(Target*, bool, int*, float*, int*);
};

static __forceinline float DotTo(const Vec3& from, const Vec3& to, const Vec3& dir) {
  Vec3 delta = to - from;
  if (!delta.Near(Vec3::Zero(), Vec3::Epsilon()))
    delta.Normalize();
  else
    delta = dir;
  return delta.GetDot(dir);
}
// FUNCTION: 00941ed0
void Actor::ComputeBlendParams(Target* target, bool alternate, int* kind, float* weight, int* result)
{
  *kind = 0;
  *weight = 1.0f;
  *result = 0;
  struct MS { int mode; float scale; } ms;
  float& scale = ms.scale;
  int& mode = ms.mode;
  scale = 1.0f;
  int id = (GetKind().bits >> 2) & 0xffff;
  if (active >= 4) return;
  Slot* slot = &slots[active];
  if (!slot) return;
  Item* item = slot->Get();
  if (!item || item->Busy() || elapsed > 0.05) return;
  Config* cfg = item->def.Get();
  bool enabled = Enabled(19);
  bool flag = HasFlag(19);
  switch (id) {
    case 5: id = 61; break;
    case 7: id = 62; break;
    case 8: id = 63; break;
    case 6: id = 64; break;
  }
  mode = 0;
  if (alternate) {
    if (enabled && cfg->altB) {
      if (flag) { mode = 5; scale = cfg->f5; }
      else { mode = 3; scale = cfg->f3; }
    } else if (cfg->normalB) { mode = 1; scale = cfg->f1; }
  } else {
    if (enabled && cfg->altA) {
      if (flag) { mode = 6; scale = cfg->f6; }
      else { mode = 4; scale = cfg->f4; }
    } else if (cfg->normalA) { mode = 2; scale = cfg->f2; }
  }
  if (timer > 0.0f) return;
  Params* p = params.Get();
  struct L { Vec3 hit; Vec3 origin; } l;
  new (PTag(), &l.origin) Vec3(Position());
  Vec3& origin = l.origin;
  Vec3 normal = forward;
  target->Frame(target->ref.Resolve());
  if (target->type->IsA(g_special)) {
    Vec3 a, b;
    float radius;
    Params* other = target->params.Get();
    target->WorldPoints(other, &a, &b, &radius);
    Vec3 center = target->ref.Resolve()->pos;
    __declspec(align(16)) Mat matrix;
    Transform(&matrix);
    Vec3& hit = l.hit;
    Vec3 point;
    Closest(origin, normal, center, b, a, radius, &hit, &point);
    Vec3 d;
    d.x = hit.x - origin.x;
    d.y = hit.y - origin.y;
    d.z = hit.z - origin.z;
    hit.x = matrix.row[0].Dot(d);
    hit.y = matrix.row[1].Dot(d);
    hit.z = matrix.row[2].Dot(d);
    center.ToYawPitch(hit);
    if (fabsf(center.x) > p->angle || fabsf(center.y) > p->angle) return;
  } else {
    const Mat* m = target->Frame(target->ref.Resolve());
    Vec3 pos = m->pos;
    float dot = DotTo(origin, pos, normal);
    if (dot < 0.0f) return;
    float angle = acosf(dot);
    if (angle > p->angle) return;
  }
  void* x = first[index].Lookup();
  void* y = second[index].Lookup();
  void* z = refs[index].Get();
  if (!Check(x, y, z, 0)) {
    *kind = mode;
    *weight = scale;
    *result = id;
  }
}
