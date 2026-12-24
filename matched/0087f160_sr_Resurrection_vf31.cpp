// STATUS: MATCH
// DOES: [Magic] Sets the point a magic is aimed at, straight ahead when none is given.
// NAME: sr::Magic::AimAt
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
inline Vec3 operator*(const Vec3& v, double s) { return Vec3((float)(v.x * s), (float)(v.y * s), (float)(v.z * s)); }
inline Vec3 operator+(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }

inline bool IsMax(const Vec3& v) { return v.x == 3.4028234663852886e+38 && v.y == 3.4028234663852886e+38 && v.z == 3.4028234663852886e+38; }

struct Ent {
  void GetPositionWithOffset(Vec3* out);   // 0x7ab420
  void GetForward(Vec3* out);              // 0x7af330
};

struct HandleEntry { Ent* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Ent* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Ent* o = q->obj; unsigned t = q->tag;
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
  Ent* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
}

namespace sr {
struct Resurrection {
  V4(s0) V4(s1) V4(s2) V4(s3) V4(s4) V4(s5) V4(s6) V4(s7) V4(s8) V4(s9) V4(s10) V4(s11)
  virtual void Aim(Vec3* from, Vec3* to);   // 0xc0
  char pad_4[0x18];
  unsigned handle;     // +0x1c
  char pad_20[0x18];
  unsigned target;     // +0x38
  void ForEach(Vec3* from, Vec3* to);   // 0x87e7d0
  void vf31(const Vec3* p);
};

// FUNCTION: 0087f160
void Resurrection::vf31(const Vec3* p)
{
  Ent* t = Resolve(&g_HandleTable[target & 0xffff], target);
  Touch(&g_HandleTable[handle & 0xffff]);
  Vec3 pos;
  t->GetPositionWithOffset(&pos);
  Vec3 dst;
  if (!IsMax(*p)) {
    dst.x = p->x;
    dst.y = p->y;
    dst.z = p->z;
  } else {
    Vec3 dir;
    t->GetForward(&dir);
    Vec3 s = dir * 1000.0;
    dst.x = s.x + pos.x;
    dst.y = s.y + pos.y;
    dst.z = s.z + pos.z;
  }
  ForEach(&pos, &dst);
  Aim(&pos, &dst);
}
}
