// STATUS: MATCH
// DOES: [Magic] Sets the point the teleport is aimed at.
// NAME: sr::Teleport::AimAt
// sr::Teleport::vf31: resolves the caster, takes its position; the destination is the given point, or (when the
// point is the "unset" sentinel) a spot in front of the caster. Then runs the two teleport steps.
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  Vec3 operator*(double s) const { return Vec3(x * s, y * s, z * s); }
  Vec3 operator+(const Vec3& o) const { return Vec3(x + o.x, y + o.y, z + o.z); }
};

struct Obj {
  void GetPosition(Vec3* out);                               // 0x7ab420
  void GetForward(Vec3* out);                                // 0x7af330
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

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

__forceinline void Touch(HandleEntry* p) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
}

extern const double g_unset;                                 // f21cb0
extern const double g_reach;                                 // f0b510

inline bool IsSet(const Vec3& v) { return v.x != g_unset || v.y != g_unset || v.z != g_unset; }

namespace sr {
struct Teleport {
  char pad_0[0x1c];
  unsigned target;
  char pad_20[0x18];
  unsigned caster;
  void Step1(Vec3* from, Vec3* to);                          // 0x87e7d0
  void Step2(Vec3* from, Vec3* to);                          // 0x87d080
  void vf31(const Vec3* dest);
};

// FUNCTION: 00877b10
void Teleport::vf31(const Vec3* dest) {
  Obj* o = Resolve(&g_HandleTable[caster & 0xffff], caster);
  Touch(&g_HandleTable[target & 0xffff]);
  Vec3 from;
  o->GetPosition(&from);
  Vec3 to;
  if (IsSet(*dest)) {
    to = *dest;
  } else {
    Vec3 fwd;
    o->GetForward(&fwd);
    Vec3 d = fwd * g_reach;
    to.x = d.x + from.x;
    to.y = d.y + from.y;
    to.z = d.z + from.z;
  }
  Step1(&from, &to);
  Step2(&from, &to);
}
}
