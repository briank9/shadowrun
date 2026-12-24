// STATUS: MATCH
// DOES: [Physics] Works out at which angle a character walks along a wall.
// NAME: sr::BipedGlue::UpdateWallAngle
#include <math.h>
#pragma intrinsic(sqrt)

inline float Abs(float f) { int i = *(int*)&f & 0x7fffffff; return *(float*)&i; }
extern const float g_float_00f1b18c;   // 0.0f (00000000)
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  static const Vec3& Zero() { static Vec3 v(g_float_00f1b18c, g_float_00f1b18c, g_float_00f1b18c); return v; }
  static const Vec3& Eps() { static Vec3 v(0.0001f, 0.0001f, 0.0001f); return v; }
  bool Equals(const Vec3& o, const Vec3& t) const {
    return Abs(x - o.x) <= t.x && Abs(y - o.y) <= t.y && Abs(z - o.z) <= t.z;
  }
  void Normalize() {
    float inv = (float)(1.0 / sqrt(x * x + y * y + z * z));
    x = x * inv; y = y * inv; z = z * inv;
  }
};
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
void __cdecl Struct_CopyWithZeroTail(Vec4* d, const Vec3* s);   // 0x609fd0

inline const Vec3& UpAxis() { static Vec3 v(0.0f, 1.0f, 0.0f); return v; }

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void GetDir(Vec3* out);   // +0x110
};

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  __declspec(align(8)) volatile HandleEntry e;
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Hnd { unsigned h; __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); } };
namespace Havok {
struct CharacterPhantomGlue {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
  virtual float Compute(Obj* o, Vec3 dir);   // +0xdc
  char pad_4[0x10];
  Hnd hnd;                                         // +0x14
};
}

namespace sr {
struct BipedGlue : Havok::CharacterPhantomGlue {
  char pad_18[0xf8 - 0x18];
  float field_f8;
  float field_fc;
  void vf35();
};

// FUNCTION: 008cb2f0
void BipedGlue::vf35() {
  field_f8 = 0.0f;
  field_fc = 0.0f;
  Vec3 d;
  Obj* o = hnd.Get();
  o->GetDir(&d);
  d.y = 0.0f;
  if (!d.Equals(Vec3::Zero(), Vec3::Eps()))
    d.Normalize();
  Vec4 up;
  Struct_CopyWithZeroTail(&up, &UpAxis());
  field_f8 = Compute(o, d);
}
}
