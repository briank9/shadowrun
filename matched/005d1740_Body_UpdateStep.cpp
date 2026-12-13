// STATUS: MATCH
#include <math.h>
struct HObj { char pad[0x30]; double d30; };
struct HandleEntry { HObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline HObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  HObj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Hnd { unsigned h; __forceinline HObj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); } };
struct Vec3 { float x, y, z; Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Mat3x4 {
  float r[9];
  Vec3 t;
  Mat3x4* CopyFromBlock(const Mat3x4* o);
};
struct S21 {
  float a0, a1, len, sq, a4, a5, a6;
  char b0, b1, valid, b3, b4, b5;
  char rest[0x90 - 0x22];
  void InitFromVector3(const Mat3x4* m, const Vec3* v);
  S21& operator=(const S21& o);
  float Len() {
    if (valid) return len;
    len = (float)sqrt((double)sq);
    valid = 1;
    return len;
  }
};

struct Body {
  char pad_0[0x14];
  Hnd handle;
  char pad_18[0x20 - 0x18];
  Mat3x4 m20, m50, m80, mb0, me0, m110;
  char pad_140[0x170 - 0x140];
  S21 s170;
  S21 s200;
  S21 s290;
  S21 s320;
  S21 s3b0;
  char pad_440;
  char b441;
  char pad_442[0x458 - 0x442];
  float f458;
  float f45c;
  float f460;
  char pad_464[0x478 - 0x464];
  double d478;
  char pad_480[0x490 - 0x480];
  char b490;
  void UpdateStep();
};

// FUNCTION: 005d1740
void Body::UpdateStep() {
  f460 = 1.0f;
  HObj* o = handle.Get();
  d478 = (float)o->d30;
  b490 = 1;
  b441 = 0;
  m110.CopyFromBlock(&me0);
  mb0.CopyFromBlock(&m80);
  Vec3 v;
  v = me0.t;
  s170.InitFromVector3(&m50, &v);
  s320.InitFromVector3(&m20, &v);
  v = m50.t;
  s290.InitFromVector3(&me0, &v);
  s3b0.InitFromVector3(&m80, &v);
  v = m110.t;
  s200.InitFromVector3(&m50, &v);
  s200 = s170;
  f458 = f45c - s170.Len();
  if (f458 < 0.0f) f458 = 0.0f;
}
